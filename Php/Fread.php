<html>
    <body>
        <?php 
            $file = fopen("example.txt","r");

            if ($file)
                {
                    $content = fread($file,filesize("example.txt"));
                    fclose($file);
                    echo $content;
                }
            else
                {
                    echo "Failed to open the file.";
                }    
        ?>
    </body>
</html>