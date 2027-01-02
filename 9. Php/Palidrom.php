<html>

<body>
    <form method="post">
        Enter a no:
        <input type="number" name="n1">
        <input type="submit" name="submit" value="Pal">
    </form>
    <?php
    if (isset($_POST["submit"])) {
        $n = $_POST["n1"];
        $org = $n;
        $rev = 0;

        while ($n > 0) {
            $mod = $n % 10;
            $rev = ($rev * 10) + $mod;
            $n = $n / 10;
        }
        if ($org==$rev) {
            echo "Palidrom no";
        } else {
            echo " Not Palidrom";
        }
    }
    ?>
</body>

</html>