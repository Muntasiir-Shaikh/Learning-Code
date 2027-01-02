<html>
    <body>
        <?php 
            $servername = "localhost";
            $username ="root";
            $password = "";
            $database = "sample_db";
            $conn = mysqli_connect ($servername,$username,$password,$database);
            if(!$conn)
                {
                    die("connection failed".mysqli_connect_error());
                }
                $sql = "CREATE TABLE student 
                (id INT AUTO_INCREMENT 
                PRIMARY KEY ,
                name VARCHAR (50),
                email VARCHAR (50),
                age INT)";
            if(mysqli_query ($conn , $sql))
                {
                    echo "table created successfully";
                }    
            else
                {
                    echo "error".mysqli_error($conn);
                }    
                

        ?>
    </body>
</html>