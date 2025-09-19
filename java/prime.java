
import java.util.Scanner;
import java.lang.Math;

public class prime {

    public static void main(String args[]) {
        int a, flag = 0;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value =");
        a = obj.nextInt();
        for (int i = 2; i <= Math.sqrt(a); i++) {
            if (a % i == 0) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            System.out.println("Prime No.");
        } else {
            System.out.println("Not Prime No.");
        }
    }
}
