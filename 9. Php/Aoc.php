<html>
<body>

<form method="post">
Enter radius:
<input type="number" name="rad">

<br><br>

<input type="submit" name="submit" value="Area">
</form>

<?php
if (isset($_POST["submit"])) 
{
    $r = $_POST["rad"];
    $area = 3.14 * $r * $r;

    echo "Area of circle = " . $area;
}
?>

</body>
</html>