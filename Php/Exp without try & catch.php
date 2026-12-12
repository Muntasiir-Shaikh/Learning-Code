<html>
    <body>
        <?php 
            function divide($divident,$divisor)
            {
                if($divisor==0)
                    {
                         
                        throw new Exception("Diivision by zero");
                    }
                    return $divident/$divisor;
            }
            echo divide (10,0);
        ?>
    </body>
</html>