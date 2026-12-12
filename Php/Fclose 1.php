<html>
    <body>
        <?php 
            $myfile = fopen ("new file.txt","w");
            $txt ="Hello Student\n";
            fwrite ($myfile,$txt);
            $txt = "Have a nice day.\n";
            fwrite ($myfile, $txt);
            fclose($myfile);
        ?>
    </body>
</html>