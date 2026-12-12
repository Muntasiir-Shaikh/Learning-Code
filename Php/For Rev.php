<html>
    <body>
    <form method="post">
        Enter a no:
        <input type="number" name="n1" value="Print">
        <input type="submit" name="submit" value="Loop">
    </form>
    <?php 
        if(isset($_POST["submit"]))
            {
                $n=$_POST["n1"];
                for($i=$n; $i>=1; $i--)
                    {
                        echo "i=" . $i ."<br>";
                    }
            }
    ?>
    </body>
</html>