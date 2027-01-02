<html>
    <body>
        <form method="post">
            Enter a no:
            <input type="number" name="n1">
            <input type="submit" name="submit" value="print">
        </form>
        <?php
        if(isset($_POST["submit"]))
            {
                $p=$_POST["n1"];
                if($p>=85&&$p<100)
                    {
                        echo"A + Grade";
                    }
                else if($p>=65 && $p<85)
                    {
                        echo"A grade";
                    }    
                else if($p>=50 && $p<65)
                {
                    echo" B grade";
                }    
                else if ($p>=30&&$p<50)
                    {
                        echo"C grade";
                    }
                else
                    {
                        echo"fail";
                    }    
            }
        ?>    
    </body>
</html>