<html>
    <body>
        <form method="post">
            Enter a no:
            <input type="number" name="n1"><br><br>
            Enter a no:
            <input type="number" name="n2"><br><br>
            <input type="submit" name="submit" value="Add">
        </form>
        <?php
           function Addition()
           {
            if(isset($_POST["submit"]))
                {
                    $a = $_POST["n1"];
                    $b = $_POST["n2"];
                    $add = $a + $b;
                    return $add;
                }
           }         
           $sum = Addition();
           echo "Sum = " . $sum;
        ?>
    </body>
</html>