<html>
    <body>
        <?php 
            $person = array 
         ( 
                "name :" => ": Muntasir Shaikh",
                "age :"  =>  22,
                "city :" => ": Aurangabad",
                "post :" => ": Cyber Security Expert"
                
            );

            echo "person Details: <br>";

            echo "name" . $person ["name :"] . "<br>";
            echo "age"  . $person ["age :"]  . "<br>";
            echo "city" . $person ["city :"] . "<br>";
            echo "post" . $person ["post :"] . "<br>";

            $person ["age"] = 23;

            echo "name" . $person ["name :"] . "<br>";
            echo "age"  . $person ["age :"]  . "<br>";
            echo "city" . $person ["city :"] . "<br>";
            echo "post" . $person ["post :"] . "<br>";

        ?>
    </body>
</html>