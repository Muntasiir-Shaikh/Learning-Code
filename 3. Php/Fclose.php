<html>
    <body>
        <?php 
            // Open file in read mode

            $file = fopen ("Fclose 1.txt","r");

            if($file)
                {
                    echo "File opened successfully !";
                    fclose($file);
                    // Close the file 
                }
            else
                {
                    echo "Failed to open file";
                }    
        ?>
    </body>
</html>>