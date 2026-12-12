<html>
    <body>
        <?php 
            $d = strtotime ("tomorrow");
            echo "tomorrow date is :" . date ("y-m-d:h:i:sa",$d);

            $d = strtotime("next Thursday");
            echo "<br> next thusday is" . date ("y-m-d:h:i:sa",$d);

            $d = strtotime("+ 3month");
            echo "<br> after 3 month" . date ("y-m-d:h:i:sa",$d);
        ?>
    </body>
</html>