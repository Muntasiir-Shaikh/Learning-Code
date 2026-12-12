<html>
    <body>
        <form method="post">
            Enter a no:
            <input type="number" name="n1" value="print">
            <input type="submit" name="submit" value="Loop">
        </form>
        <?php   
            if(isset($_POST["submit"]))
                {
                     $n = $_POST["n1"];
                     $fact=1;
                     for($i=1; $i<=$n; $i++)
                        {
                            $fact= $fact*$i;
                        }
                        
                        echo "$fact=" ."<br>";
                }
        ?>
    </body>
</html>