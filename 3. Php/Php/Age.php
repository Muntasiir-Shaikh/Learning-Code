<html>
<body>

<form method="post">
Enter age:
<input type="number" name="n1">

<input type="submit" name="submit" value="Click Me">
</form>

<?php
if (isset($_POST["submit"])) 
{
    $m = $_POST["n1"];
    echo "age = " . $m;
}
?>

</body>
</html><html>
<body>

<form method="post">
Enter age:
<input type="number" name="n1">

<input type="submit" name="submit" value="Click Me">
</form>

<?php
if (isset($_POST["submit"])) 
{
    $m = $_POST["n1"];
    echo "age = " . $m;
}
?>

</body>
</html>