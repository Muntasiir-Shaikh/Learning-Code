<html>

<body>
    <form method="post">
        Enter a no:
        <input type="number" name="n1">
        <input type="submit" name="submit" value="Loop">
    </form>
    <?php
    if (isset($_POST["submit"])) {
        $n = $_POST["n1"];
        for ($i = 1; $i <= 10; $i++) {
            echo $n * $i . "<br>";
        }
    }
    ?>
</body>

</html>