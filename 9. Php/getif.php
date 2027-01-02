<html>
    <body>
        <form method="get">
            Enter age:
            <input type="number" name="n1">
            <input type="submit"name="submit"value="click me">
        </form>
        <?php
        if( isset ( $_GET ["submit"]))
            {
                $n = $_GET ["n1"];
                echo "age =".$n;
            }
        ?>
    </body>
</html>