
import java.util.Scanner;

public class hcf_lcm {

    public static void main(String args[]) {
        int a, b;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value a");
        a = obj.nextInt();
        System.out.println("enter  value b");
        b = obj.nextInt();
        int hcf = 1;
        for (int i = 1; i <= a && i <= b; i++) {
            if (a % i == 0 && b % i == 0) {
                hcf = i;
            }
        }
        int lcm = a * b / hcf;
        System.out.println("hcf =" + hcf +     "lcm =" + lcm);
    }
}
