<html>
    <body>
        <center>
                   
        <form action="" method="post">
            Enter First no: <br>
            <input type="number" name="num1"><br>
            Enter Second no: <br>
            <input type="number" name="num2"><br>
            <input type="submit" name="submit" value="Add">
        </form>
        
        </center>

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
                function Add()
                {
                    $c = $this-> a + $this-> b;
                    echo "Add =" . $c . "<br>";
                }    
            }
            class Third extends Second
            {
                function Multi()
                {
                    $m = $this-> a * $this-> b;
                    echo "Multi =" . $m . "<br>";
                }
            }
            if(isset($_POST["submit"]))
                {
                    $n1 = $_POST["num1"];
                    $n2 = $_POST["num2"];

                    $d = new second ();
                    $d -> getab($n1,$n2);
                    $d -> Add();

                    $t = new Third();
                    $t -> getab($n1,$n2);
                    $t -> Multi();
                }
                
        ?>
    </body>
</html>