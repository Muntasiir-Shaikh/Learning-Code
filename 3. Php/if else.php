<html>
    <body>
        <form method="post">
            Enter a no:
            <input type="number" name="n1"><br/><br/>
            Enter a no:
            <input type="number" name="n2"><br/><br/>

            <input type="submit" name="submit" value="Large">
        </form>
        <?php 
         if (isset($_POST ["submit"]))
            {
                $a = $_POST["n1"];
                $b = $_POST["n2"];

                if ($a > $b)
                    {
                        echo "A is Largest";
                    }
                else 
                    {
                        echo "B is Largest";
                    }    
            }
        ?>
    </body>
</html>