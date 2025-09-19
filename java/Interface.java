interface Animal {
    void makeSound(); 
}
class Dog implements Animal {
    @Override
    public void makeSound() {
        System.out.println("Woof!");
    }
}
public class Interface {
    public static void main(String[] args) {
        Animal myDog = new Dog();
        myDog.makeSound(); 
        System.out.println("End of program");
    }
} 