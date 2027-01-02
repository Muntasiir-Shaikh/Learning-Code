<html>
    <body margin="align-center">

        <h2>Registration Form</h2>
        <br/><br><br><br><br>

        <center>

        <form method="post">

        Name: <br>
        <input type="text" name="name"><br><br>

        Email:<br>
        <input type="email" name="email"><br><br>

        Password:<br>
        <input type="password" name="password"><br><br>

        <input type="submit" name="submit" value="Submit">

        </form>
        </center>
        <?php

            if(isset($_POST["submit"]))
                {
                    $name = $_POST["name"];
                    $email = $_POST["email"];
                    $password = $_POST["password"];

                    $errors = [];

                    // Name validation
                    if(empty($name))
                        {
                            $errors[] = "Name is required";
                        }

                    // Email validation
                    if(empty($email))
                        {
                            $errors[] = "Email is required";
                        }
                    else if(!filter_var($email, FILTER_VALIDATE_EMAIL))
                        {
                            $errors[] = "Invalid email format";
                        }

                    // Password validation
                    if(empty($password))
                        {
                            $errors[] = "Password is required";
                        }
                    else if(strlen($password) < 6)
                        {
                            $errors[] = "Password must be at least 6 characters long";
                        }

                    // Display errors
                    if(!empty($errors))
                        {
                            echo "<h3>Errors:</h3>";

                        foreach($errors as $error)
                            {
                                echo $error . "<br>";
                            }
                        }
            else
                {
                    echo "<h3>Form submitted successfully</h3>";
                }
                
                }

?>

</body>
</html>