<html>
    <body>
        <?php
            $cars = array ("AMG63","F9","M4");

            echo "Original Array:<br>";

            foreach ($cars as $x)
                {
                    echo "$x <br>";
                }
            $cars[1] = "M4";
            echo "Changed Array:<br>";

            foreach ($cars as $y)
                {
                    echo "$y<br>";
                }
        ?>
    </body>
</html>