<html>
    <body>
        <?php 
            $email = "dits@2012gmail.com ";
            $email = filter_var($email,FILTER_SANITIZE_EMAIL);
            if (filter_var($email,FILTER_VALIDATE_EMAIL)==true)
                {
                    echo $email."<br><br> valid";
                }
            else
                {
                    echo $email."not valid";
                }    
        ?>
    </body>
</html>