<html>
    <body>
        <?php 
            $str = "<h1>Hello Good Morning </h1>";
            $str1 = filter_var($str,FILTER_SANITIZE_STRING);
            echo "Without filter".$str."<br>";
            echo "Using filter <br>".$str1;
        ?>
    </body>
</html>