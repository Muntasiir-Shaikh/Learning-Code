<html>

<body>
    <form method="post">
        Enter a no:
        <input type="number" name="n1">
        <input type="submit" name="submit" value="Arms">
    </form>
    <?php
        if (isset($_POST["submit"])) 
        {
            $n = $_POST["n1"];
            $org = $n;
            $sum = 0;

            while ($n > 0) 
                {
                    $mod = $n % 10;
                    $sum = ($mod * $mod * $mod) + $sum;
                    $n = $n / 10;
                }
            if ($sum == $org) 
                {
                    echo " Armstrong no";
                } 
            else 
                {
                    echo " Not Armstrong";
                }
        }
    ?>
</body>

</html>