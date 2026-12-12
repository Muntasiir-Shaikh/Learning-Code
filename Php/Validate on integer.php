<html>
    <body>
        <?php 
            $int = 100;
            if (filter_var($int,FILTER_VALIDATE_INT)!==false)
                {
                    echo "integer is valid".$int;
                }
            else
                {
                    echo "integer is not valid".$int;
                }    
        ?>
    </body>
</html>