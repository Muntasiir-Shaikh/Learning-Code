import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            System.out.print("Enter a number: ");
            int i = scanner.nextInt();

            // 1. If statement
            if (i < 15) {
                System.out.println("True");
            }

            // 2. If-else statement
            if (i < 15) {
                System.out.println("i is smaller than 15");
            } else if (i == 15) {
                System.out.println("i is exactly 15");
            } else {
                System.out.println("i is greater than 15");
            }

            // 3. Nested-if statement
            if (i < 15) {
                System.out.println("i is smaller than 15");

                if (i == 10) {
                    System.out.println("i is exactly 10");
                }
            }

            // 4. If-else-if ladder
            if (i == 10) {
                System.out.println("i is 10");
            } else if (i == 15) {
                System.out.println("i is 15");
            } else if (i == 20) {
                System.out.println("i is 20");
            } else {
                System.out.println("i is not present");
            }

            // 5. Switch statement
            switch (i) {
                case 5:
                    System.out.println("It is 5");
                    break;
                case 10:
                    System.out.println("It is 10");
                    break;
                case 15:
                    System.out.println("It is 15");
                    break;
                case 20:
                    System.out.println("It is 20");
                    break;
                default:
                    System.out.println("Not present");
            }
        }
    }
}