<html>
    <body>
        <?php 
            function divide ($divident , $divisor)
            {
                if($divisor == 0)
                    {
                        throw new Exception("Divsion by zero");
                    }
                return $divident/$divisor;    
            }
            try
            {
                echo divide(10,2);
            }
            catch(Exception $e)
            {
                echo "Error : ". $e -> getMessage();
            }
        ?>
    </body>
</html>