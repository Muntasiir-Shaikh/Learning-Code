<html>
    <body>
        <form action="" method="post">
            Enter age: <br>
            <input type="text" name="age"><br>
            <input type="submit" value="search" name="submit">
        </form>
        <?php 
            $conn=mysqli_connect
            (
                "local host",
                "root",
                "",
                "sample_db"
            );
            if(isset($_POST["submit"]))
                {
                    $age = $_POST['age'];
                    $result = mysqli_query ($conn , "SELECT * FROM student WHERE age = $age");
                    echo "<table border = '1'>";
                    <tr>
                        <th>ID</th>
                        <th>Name</th>
                        <th>Email</th>
                        <th>Age</th>
                    </tr>
                    while ($row = mysqli_fetch_assoc($result))
                        {
                            echo "<tr>";
                            <td>d</td>
                        }                    
                }
        ?>
    </body>
</html>