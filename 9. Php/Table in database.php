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
                    echo "<tr>";
                    echo "<th>ID</th>";
                    echo "<th>Name</th>";
                    echo "<th>Email</th>";
                    echo "<th>Age</th>";
                    echo "</tr>";
                    while ($row = mysqli_fetch_assoc($result))
                        {
                            echo "<tr>";
                            echo "<td>".$row['id']."</td>";
                            echo "<td>".$row['name']."</td>";
                            echo "<td>".$row['email']."</td>";
                            echo "<td>".$row['age']."</td>";
                            echo "</tr>";
                        }
                    echo "</table>";
                }
        ?>
    </body>
</html>