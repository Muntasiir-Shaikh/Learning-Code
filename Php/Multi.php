<html>
    <body>
        <?php 
            
            $student = array(array("Anjali",15,"Draw"),
                       array("Ritu",17,"Dance"),
                       array("Shyam",18,"Cricket"),
                       array("Ram",19,"Football"));

            $x =0;
            
            foreach($student as $row)
                {
                    echo "<p><b>Row no</b></p>";
                    $x = $x + 1;
                    echo "<ul>";

                    foreach( $row as $cell)
                        {
                            echo "<li>" . $cell . "</li>";
                        }
                    echo "</ul>";
                }

        ?>
    </body>
</html>