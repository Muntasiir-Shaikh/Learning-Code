public class Main{

    // 1. no Parameters & no return type
    public static void greet() {
        System.out.println("Hello, World!");

    } 
    // 2. with Parameters 
    static void greet(String name) {
        System.out.println("Hello, " + name );
    }
    // 3. with return type
    static int add(int a,int b) {
        return a + b;
    }
    // 4. overloading : same name but different parameters
    static int multiply(int a,int b) { return a * b; }
    static double multiply(double a,double b) {return a * b; }
    // 5. variable:  number of arguments
    static int sum(int... numbers) {
        int total = 0;
        for (int n : numbers)
            total += n;
        return total;
    }
    // 6. recursion method : method calls itself
    static int factorial(int n) {
        if (n <= 1) return 1;
        return n * factorial(n - 1);
    }

    public static void main(String[] args) {
        greet();
        greet("John");
        System.out.println(add(5, 3));                    // 8
        System.out.println(multiply(2, 3));               // 6
        System.out.println(multiply(2.5, 2.0));           // 5.0
        System.out.println(sum(1, 2, 3, 4));       // 10
        System.out.println(factorial(5));                   // 120
    }
}