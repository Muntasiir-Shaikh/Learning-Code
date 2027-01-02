class Person {
    String name;
    int age;

    // default constructor (no parameters)
    Person(){
        name ="Unknown";
        age = 0;
    }

    // parameterized constructor
    Person(String name, int age){
        this.name = name;
        this.age = age;
    }

    //  copy constructor
    Person(Person other){
        this.name = other.name;
        this.age = other.age;
    }

    void show(){
        System.out.println(name + " - " + age);
    }
}

public class Main {
    public static void main(String[] args) {
        Person P1 = new Person();
        Person P2 = new Person();
        Person P3 = new Person();

        P1.show();      // Unknown - 0
        P2.show();      // John - 20
        P3.show();      // John - 20

    }
}
