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
            function Addition($a , $b)
            {
                $sum = $a + $b;
                return $sum;
            }
            if(isset($_POST["submit"]))
                {
                    $x = $_POST["n1"];
                    $y = $_POST["n2"];
                    $Add = $Addition ($x , $y);
                    echo "Add = ".$add;
                }
        ?>
    </body>
</html>