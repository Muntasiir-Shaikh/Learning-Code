<html>
    <body>
        <form action="" method="post">
            Enter First no: <br>
            <input type="number" name="num1"><br>
            Enter Second no: <br>
            <input type="number" name="num2"><br>
            <input type="submit" name="submit" value="Add">
        </form>
        <?php 
                class First
                {
                    public $a,$b;
                    function getab($x,$y)
                    {
                        $this -> a=$x;
                        $this -> b=$y;
                    }
                }
                class Second extends First
                {
                    function getsum()
                    {
                        $c = $this -> a+$this ->b;
                        echo "Add =".$c;
                    }
                }
                if(isset($_POST["submit"]))
                    {
                        $n1 = $_POST["num1"];
                        $n2 = $_POST["num2"];
                        $obj = new Second();
                        $obj -> getab ($n1,$n2);
                        $obj -> getsum();
                    }
            
        ?>
    </body>
</html>