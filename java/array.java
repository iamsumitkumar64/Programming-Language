import java.util.Scanner;
public class array{
    public static void main(String[] args) {
        Scanner obj=new Scanner(System.in);
        System.out.println("enter limit =");
        int n=obj.nextInt();
        int[] a = new int[n];
        System.out.println("enter "+n+"values =");
        for (int i = 0; i < n; i++) {
            a[i]=obj.nextInt();
        }
        System.out.println("You entered:");
        for (int i = 0; i < n; i++) {
            System.out.println(a[i]);
        }
        obj.close();
    }
}  