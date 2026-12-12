<html>

<body>

<form method="get" >

Enter age:

<input type="number" name="n1">

<input type="submit" name="submit" value="clickme">

</form>

<?php

if (isset ($_GET ["submit"]));
{
$n=$_GET["n1"];

echo "age=".$n;
}
?>

</body>

</html>