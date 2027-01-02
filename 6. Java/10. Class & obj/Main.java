class Student {
    // Variables (data)
    String name;
    int marks;

    // methods (functions)
    void show() {
        System.out.println("Name: " + name + ", Marks: " + marks);
    }

    boolean isPass() {
        return marks >= 40;
    }
}

public class Main {
    public static void main(String[] args) {
        Student s1 = new Student();        // create an object 
        s1.name = "John";
        s1.marks = 50;
        Student s2 = new Student();        // another object
        s2.name = "Alice";
        s2.marks = 30;

        s1.show();                         // John got 50 
        s2.show();                         // Alice got 30
        System.out.println(s1.isPass());   // true
        System.out.println(s2.isPass());   // false
    }
}
