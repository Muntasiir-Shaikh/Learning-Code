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
                    for($i=1; $i<=$n; $i++)
                        {
                            if($i % 2 == 0)
                                {
                                    echo $i . "<br>";
                                }
                        }
                }
        ?>
    </body>
</html>