$ErrorActionPreference = 'Continue'
Set-Location -LiteralPath $PSScriptRoot
$env:PATH = 'C:\Program Files\Git\cmd;' + $env:PATH
$quietSeconds = 20
$lastSyncAttempt = [datetime]::MinValue
$logPath = Join-Path $PSScriptRoot '.git-autopush.log'

function Write-Log([string]$message) {
    Add-Content -LiteralPath $logPath -Value "$(Get-Date -Format 'yyyy-MM-dd HH:mm:ss') $message"
}

function Get-FolderSignature {
    $items = Get-ChildItem -LiteralPath $PSScriptRoot -Recurse -File -Force | Where-Object { $_.FullName -notmatch '[\\/]\.git[\\/]' -and $_.Name -ne '.git-autopush.log' }
    return (($items | ForEach-Object { "$($_.FullName)|$($_.Length)|$($_.LastWriteTimeUtc.Ticks)" }) -join "`n")
}

$lastSignature = Get-FolderSignature
$pendingSince = $null

while ($true) {
    try {
        $signature = Get-FolderSignature
        if ($signature -ne $lastSignature) {
            $lastSignature = $signature
            if ($null -eq $pendingSince) { $pendingSince = Get-Date }
            else { $pendingSince = Get-Date }
        }

        if ($null -ne $pendingSince -and ((Get-Date) - $pendingSince).TotalSeconds -ge $quietSeconds) {
            git add -A
            if ($LASTEXITCODE -eq 0) {
                $staged = @(git diff --cached --name-only)
                if ($staged.Count -gt 0) {
                    git commit -m "Auto-sync $(Get-Date -Format 'yyyy-MM-dd HH:mm:ss')" 2>&1 | Add-Content -LiteralPath $logPath
                    if ($LASTEXITCODE -ne 0) { Write-Log 'Commit failed.' }
                }
            } else { Write-Log 'Staging failed.' }
            $pendingSince = $null
        }

        if (((Get-Date) - $lastSyncAttempt).TotalSeconds -ge 60) {
            $ahead = @(git log --oneline origin/main..main 2>$null)
            if ($ahead.Count -gt 0) {
                git pull --rebase --autostash origin main 2>&1 | Add-Content -LiteralPath $logPath
                if ($LASTEXITCODE -eq 0) {
                    git push origin main 2>&1 | Add-Content -LiteralPath $logPath
                    if ($LASTEXITCODE -eq 0) { Write-Log 'Push succeeded.' } else { Write-Log 'Push failed; will retry.' }
                } else { Write-Log 'Pull/rebase failed; resolve the Git issue, then restart this task.' }
            }
            $lastSyncAttempt = Get-Date
        }
    } catch {
        Write-Log "Error: $_"
    }
    Start-Sleep -Seconds 5
}

