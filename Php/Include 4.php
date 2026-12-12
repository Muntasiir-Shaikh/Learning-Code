<html>
    <body>
        <?php 
            include "include 3.php";

            if (isset($_POST["submit"]))
                {
                    $a = $_POST["n1"];
                    $b = $_POST["n2"];

                    echo "a =" . $a . "<br>";
                    echo "b =" . $b . "<br>";
                }
        ?>
    </body>
</html>