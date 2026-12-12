<html>
    <body>
        <?php 

            function Add($a = 100 , $b = 400)
            {
                $sum = $a + $b;
                echo "Sum = " . $sum;
            }
            Add();
            echo "<br>";
            Add(50);
            echo "<br>";
            Add(60,40);
            echo "<br>";
        ?>
    </body>
</html>