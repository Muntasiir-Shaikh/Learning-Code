<html>
    <body>
        <?php 
            $myfile = fopen("city.txt","a");
            $txt = "Amritsar\n";
            fwrite($myfile,$txt);
            $txt = "Dehradun\n";
            fwrite($myfile,$txt);
            $txt = "Pune\n";
            fwrite($myfile,$txt);
        ?>
    </body>
</html>