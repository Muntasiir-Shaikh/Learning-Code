<html>
    <body>
        <?php 
            $file ="example.txt";
            // Open file for writing
            $data = fopen ($file,"w");
            if($data)
                {
                    $text = "Hello, this is a sample text.\nWelcome to fwrite () function.";
                    $bytesWritten = fwrite ($data,$text);
                    fclose($data);
                }
            else
                {
                    echo "Failed to open the file.";
                }    
        ?>
    </body>
</html>
