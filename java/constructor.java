public class constructor {
    public static void main(String args[]) {
        sumfunc obj1 = new sumfunc();
        sumfunc obj2 = new sumfunc(3,5);
        sumfunc obj3 = new sumfunc(obj2);
    }
}
class sumfunc {
    int a, b,add;
    sumfunc() {
        this.a = 0;
        this.b = 0;
        add=this.a + this.b;
        System.out.println("Default Constructor"+add);
    }
    sumfunc(int c, int d) {
        a = c;
        b = d;
        add=this.a + this.b;
        System.out.println("Parametrized Constructor"+add);
    }
    sumfunc(sumfunc obj){
        this.a=obj.a;
        this.b=obj.b;
        add=this.a + this.b;
        System.out.println("Copy Constructor"+obj.add);
    }
}