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
                    $sum=0;
                    for($i=1; $i<=$n; $i++)
                        {
                            $sum= $sum+$i;
                            echo "sum=" .$sum. "<br>";
                        }
                }
        ?>
    </body>
</html>