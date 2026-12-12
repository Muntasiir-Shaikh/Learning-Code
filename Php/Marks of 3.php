<html>
    <body>
        <form method="get">
            Enter Physics marks                     :
            <input type="number" name="P"><br/><br/>
            Enter Chemistry marks:
            <input type="number" name="C"><br/><br/>
            Enter Maths marks                   :
            <input type="number"name="M">
            <input type="submit"name="submit"value="calculate">
        </form>
        <?php 
        if (isset($_POST["submit"]))
            {
                $P = $_POST["P1"];
                $C = $_POST["C1"];
                $M = $_POST["M1"];
                $Total = $P+ $C+ $M;
                $Per = $Total/300*100;
                echo "Total =".$Total ; 
                echo "Per =".$Per;
            }
         ?>
    </body>
</html>