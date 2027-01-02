<html>
    <body>
        <form method="post">
            Enter a no:
            <input type="number" name="n1">
            <input type="submit" name="submit" value="Loop">
        </form>
        <?php 
            if(isset($_POST["submit"]))
                {
                    $n = $_POST["n1"];
                    $i= 1;
                    do
                    {
                        echo $i ."<br>";
                        $i++;
                    }
                    while($i<=$n);
                }
        ?>
    </body>
</html>