
import java.util.Scanner;

public class palindrome {

    public static void main(String args[]) {
        int a, b;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value");
        a = obj.nextInt();
        b = a;
        int rem;
        int rev = 0;
        while (b > 9) {
            rem = b % 10;
            rev = rev * 10 + rem;
            b = b / 10;
        }
        rev = rev * 10 + b;
        if (rev == a) {
            System.out.println("Palindrome");
        } else {
            System.out.println("NOT Palindrome");
        }
    }
}
