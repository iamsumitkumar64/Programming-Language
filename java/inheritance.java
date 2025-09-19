class dog {
    void bark() {
        System.out.println("Dog call");
    }
}

// Single Inhertiance
class cat extends dog {
    void meow() {
        System.out.println("Single Inheritance");
        bark();
        System.out.println("Cat call\n");
    }
} 

// Multi-Level Inheritance
class pig extends cat {
    void maek() {
        System.out.println("MUlti-Level Inheritance");
        meow();
        System.out.println("Pig call\n");
    }
}
 
// Heirarchical Inheritance
class lion extends dog{ void roar() {
        System.out.println("Heirarchical Inheritance");
        bark();
        System.out.println("Lion call\n");
    }}

public class inheritance {
    public static void main(String args[]) {
        pig obj1 = new pig();
        obj1.maek();
        lion obj2 = new lion();
        obj2.roar();
    }
}