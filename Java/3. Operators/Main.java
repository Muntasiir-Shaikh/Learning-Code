public class Main {
    public static void main (String[] args)
    {
        int a = 10;
        int b = 3;


 // 1. Arithematic operator 

        System.out.println(a + b);  // 13
        System.out.println(a - b);  // 7
        System.out.println(a * b);  // 30
        System.out.println(a / b);  // 3
        System.out.println(a % b);  // 1

// 2. Unary operator 

        System.out.println(a++);    // Post Increment
        System.out.println(++a);    // Pre Increment
        System.out.println(b--);    // Post decrement
        System.out.println(--b);    // Pre Decrement


// 3. Assignment operator 

        System.out.println(a += 5);  // 15
        System.out.println(a -= 5);  // 10
        System.out.println(a *= 5);  // 50
        System.out.println(a /= 5);  // 10
        System.out.println(a %= 5);  // 0

// 4. Relational operator

        System.out.println(a > b);  // true
        System.out.println(a < b);  // false
        System.out.println(a >= b); // true
        System.out.println(a == b); // false
        System.out.println(a != b); // true

// 5. Logical operator

        System.out.println(a > b && b > a);  // false
        System.out.println(a > b || b > a);  // true
        System.out.println(!(a > b));       // false

//  6.Bitwise operator

        System.out.println(a & b);  // 2
        System.out.println(a | b);  // 11
        System.out.println(a ^ b);  // 9
        System.out.println(~a);     // -11
        System.out.println(a << 1); // 20
        System.out.println(a >> 1); // 5
        System.out.println(a >>> 1);// 5
        

    }

}