<html>
<body>

<form action="" method="post">

    ID:
    <input type="text" name="id" required><br><br>

    Name:
    <input type="text" name="name" required><br><br>

    Email:
    <input type="text" name="email" required><br><br>

    Age:
    <input type="number" name="age" required><br><br>

    <input type="submit" name="submit" value="Update">

</form>

<?php

$servername = "localhost";
$username = "root";
$password = "";
$database = "sample_db";

$conn = mysqli_connect($servername, $username, $password, $database);

if (!$conn)
{
    die("Connection failed: " . mysqli_connect_error());
}

if (isset($_POST['submit']))
{
    $id = $_POST['id'];
    $name = $_POST['name'];
    $email = $_POST['email'];
    $age = $_POST['age'];

    $sql = "UPDATE student 
            SET name='$name', email='$email', age='$age' 
            WHERE id='$id'";

    if (mysqli_query($conn, $sql))
    {
        echo "Data updated successfully";
    }
    else
    {
        echo "Failed Update: " . mysqli_error($conn);
    }
}

mysqli_close($conn);

?>

</body>
</html>