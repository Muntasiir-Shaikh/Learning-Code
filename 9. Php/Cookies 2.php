<?php
    $cookie_name="user";
?>
<html>
    <body>
        <?php 
            if (isset($COOKIE[$cookie_name]))
                {
                    echo "cookie'" . $cookie_name."'isset! <br>";
                    echo "value is:".$COOKIE[$cookie_name];
                }
            else 
                {
                    echo "cookie cookie'".$cookie_name."'is not set!";
                }    
        ?>
    </body>
</html>