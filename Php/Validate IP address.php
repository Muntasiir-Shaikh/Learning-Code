<html>
    <body>
        <?php 

            $ip = "127.0.0.1";
            if (filter_var ($ip,FILTER_VALIDATE_IP)!==true)
                {
                    echo "is valid".$ip;
                }
            else
                {
                    echo "not valid".$ip;
                }

        ?>
    </body>
</html>