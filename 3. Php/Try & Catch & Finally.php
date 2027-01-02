<html>
    <body>
        <?php 
            function divide ($divident , $divisor)
            {
                if($divisor == 0)
                    {
                        throw new Exception("Division by zero");
                    }
                return $divident/$divisor;    
            }
            try
            {
                echo divide(100,8)."<br>";
            }
            catch(exception $e)
            {
                echo "Error : ".$e->getMessage();
            }
            finally
            {
                echo "<br> <h3>Finally block executed succesfully<h3/>";
            }
        ?>
    </body>
</html>