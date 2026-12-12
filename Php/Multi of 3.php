<html>
    <body>
        <form action="" method="post">
            Enter First no: <br>
            <input type="number" name="num1"> <br>
            Enter Second no: <br>
            <input type="number" name="num2"> <br>
            Enter Thired no: <br>
            <input type="number" name="num3"> <br>
            <input type="submit" name="submit" value="submit">
        </form>
        <?php 
            if($_POST)
                {
                    class Multiplication
                    {
                        public $a,$b,$c;
                        function getab($n1,$n2,$n3)
                        {
                            $this -> a= $n1;
                            $this -> b= $n2;
                            $this -> c= $n3;
                        }
                        function calculate ()
                        {
                            $this -> c = $this-> a +$this ->b;
                            echo "Add of 2 no =" . $this ->c;
                        }
                    }
                    $x = new Multiplication();
                    $x -> getab($_POST["num1"],$_POST["num2"],$_POST["num3"]);
                    $x -> calculate();
                }
        ?>
    </body>
</html>