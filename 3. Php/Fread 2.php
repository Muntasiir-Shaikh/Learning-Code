<html>
    <body>
        <?php 
            $file = fopen("demo.txt","r");
            if ($file)
                {
                    while (($line = fgets($file)) !==false)
                        {
                            echo $line. "<br>";
                        }
                    fclose($file);    
                }
        ?>
    </body>
</html>