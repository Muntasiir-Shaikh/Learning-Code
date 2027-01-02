<html>
    <body>
        <form action="" method="post">
            Enter Fruit Name <br>
            <input type="text" name="fnm"><br>
            Enter Fruit Color <br>
            <input type="text" name="fclr"><br>
            <input type="submit" name="submit" value="submit">
        </form>
        <?php 
            if($_POST)
                {
                    class Fruit
                    {
                        // Class var
                        public $nm;
                        public $clr;
                        // Local var
                        function setdata ($n,$c)
                        {
                            $this->nm=$n;
                            $this->clr=$c;
                        }
                        function show ()
                        {
                            echo "Fav Fruit is:".$this->nm;
                            echo "<br>Fruit Color:".$this->clr;
                        }
                    }
                    $f = new Fruit();
                    $f ->setdata ($_POST["fnm"],$_POST["fclr"]);
                    $f ->show();
                }
        ?>
    </body>
</html>