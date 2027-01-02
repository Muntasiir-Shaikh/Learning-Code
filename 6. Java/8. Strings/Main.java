// import java.util.*;
public class Main {
    public static void main(String[] args) {
        String s = "Hello Java";

        System.out.println(s.length());           // 10
        System.out.println(s.toUpperCase());      // HELLO JAVA
        System.out.println(s.toLowerCase());      // hello java
        System.out.println(s.charAt(0));          // H
        System.out.println(s.substring(0, 5));    // Hello
        System.out.println(s.indexOf("Java"));    // 6
        System.out.println(s.replace("Java", "World"));
        System.out.println(s.contains("Java"));   // true
        System.out.println("abc".equals("abc"));  // true (use equals, not ==)

        String[] words = s.split(" ");
        System.out.println(words[1]);             // Java

        // StringBuilder: fast for changing text
        StringBuilder sb = new StringBuilder("Hello");
        sb.append(" World");
        sb.reverse();
        System.out.println(sb);                   // dlroW olleH
    }
}