<html>
<body>

<form action="" method="post">
    Name:
    <input type="text" name="name" required><br><br>

    Email:
    <input type="text" name="email" required><br><br>

    Age:
    <input type="number" name="age" required><br><br>

    <input type="submit" name="submit" value="Insert">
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

if (isset($_POST["submit"]))
{
    $name = $_POST["name"];
    $email = $_POST["email"];
    $age = $_POST["age"];

    $sql = "INSERT INTO student(name, email, age) 
            VALUES('$name', '$email', '$age')";

    if (mysqli_query($conn, $sql))
    {
        echo "Data inserted successfully";
    }
    else
    {
        echo "Error: " . mysqli_error($conn);
    }
}

mysqli_close($conn);

?>

</body>
</html>