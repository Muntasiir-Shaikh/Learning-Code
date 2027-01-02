<html>
    <body>
        <form action="" method="post">
            Enter First No: <br>
            <input type="number" name="num1"><br>
            Enter Second No: <br>
            <input type="number" name="num2"><br>
            <input type="submit" name="submit" value="submit">
        </form>
        <?php 
            if($_POST)
                {
                    class Addition
                    {
                        public $a,$b,$c;
                        function getab($n1,$n2)
                        {
                            $this -> a=$n1;
                            $this -> b=$n2;
                        }
                        function calculate()
                        {
                            $this -> c =$this -> a + $this ->b;
                            echo "Add of 2 no = " . $this ->c;
                        }
                    }
                    $x = new Addition();
                    $x -> getab($_POST["num2"],$_POST["num2"]);
                    $x -> calculate();
                }
        ?>
    </body>
</html>