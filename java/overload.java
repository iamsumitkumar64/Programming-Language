class name{
    void get(){
        System.out.println("Nothing");
    } 
    void get(int a){
        System.out.println(a+" One");
    }
    void get(int a,int b){
        System.out.println(a+" "+b+" Two");
    }
}

public class overload{
public static void main(String args[]){
    name obj=new name();
    obj.get();
    obj.get(4);
    obj.get(5,8);
}}