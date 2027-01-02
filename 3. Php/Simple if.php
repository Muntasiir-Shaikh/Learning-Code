<html>
    <body>
        <form method="post">
            Enter a no:
            <input type="number"name="n1"><br/><br/>
            Enter a no:
            <input type="number"name="n2"><br/><br/>
            Enter a no:
            <input type="number"name="n3">
            <input type="submit"name="submit">
        </form>
        <?php 
        if (isset($_POST ["submit"]))
            {
                $a = $_POST["n1"];
                $b = $_POST["n2"];
                $c = $_POST["n3"];
                
                if ($a > $b && $a > $c)
                    {
                        echo "A is Large";
                    }
                if ($b > $a && $b > $c)
                    {
                        echo "B is Large";
                    }    
                if ($c > $a && $c > $b)
                    {
                       echo "C is Large"; 
                    }    

            }
        ?>
    </body>
</html>