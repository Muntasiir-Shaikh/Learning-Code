<html>
<body>
<form method="post">
Enter a no:
<input type="no"name="n1">
<input type="submit" name="submit" value="print">
</form>
<?php
if(isset($_post["submit"]))
{
$n=$_POST["n1"];
$i=1;
while($i<=$n)
{
echo $i."<br>";
$i++;
}
}
?>
</body>
</html>
