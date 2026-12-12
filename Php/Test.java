class A{
    void show(){
        System.out.println("A");
    }
}
class B extends A{
}
    class Test{
    public static void main(String args[]){
        B obj = new B();
        obj.show();
    }
}