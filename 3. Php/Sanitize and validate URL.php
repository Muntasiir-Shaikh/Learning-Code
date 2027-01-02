<html>
    <body>
        <?php 
            $url = "https://www.digitizetutor.com";
            $url = filter_var($url,FILTER_SANITIZE_URL);
            if (filter_var($url,FILTER_VALIDATE_URL)==true)
                {
                    echo $url. "<br> valid "; 
                }
            else 
                {
                    echo $url. "not valid";
                }    
        ?>
    </body>
</html>