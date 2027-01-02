
        <?php 
            $cookies_name ="user";
            $cookies_value ="dits";
            setcookie($cookies_name , $cookies_value , time() + (86400 * 30),"/");

        ?>
    
<html>
    <body>
        <?php 
            
            echo "cookies '".$cookies_name."' is set !<br>";
            echo "value is:".$cookies_value;
        ?>
    </body>
</html>