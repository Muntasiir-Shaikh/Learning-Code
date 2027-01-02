<html>

<body>
    <form method="post">
        Enter a no:
        <input type="text" name="num1">
        <input type="submit" name="pal" value="Pal">
    </form>
    <?php
    if (isset($_POST["submit"])) {
        $n = $_POST["num1"];
        $org = $n;
        $rev = 0;

        while ($n>0) {
            $mod=$n%10;
            $rev=($rev*10)+$mod;
            $n=$n/10;
        }
        if ($org==$rev)
             {
            echo "Palindrome no";
        }
         else {
            echo "Not Palindrome";
        }
    }
    ?>
</body>

</html>