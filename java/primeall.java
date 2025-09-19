
import java.util.Scanner;

public class primeall {

    public static void main(String args[]) {
        int a, flag;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value =");
        a = obj.nextInt();
        if (a < 2) {
            System.out.println("Enter greater than 1");
        } else {
            for (int j = 2; j <= a; j++) {
                flag=0;
                for (int i = 2; i <= Math.sqrt(j); i++) {
                    if (j % i == 0) {
                        flag = 1;
                        break;
                    }
                }
                if (flag == 0) {
                    System.out.println(j+"Prime No.");
                } else {
                    System.out.println(j+"Not Prime No.");
                }
            }
        }
    }
}
