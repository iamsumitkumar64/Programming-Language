
import java.util.Scanner;

public class marks {

    public static void main(String args[]) {
        int mark;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value");
        mark = obj.nextInt();
        if (mark >= 80) {
            System.out.println("A grade");
        } else if (mark < 80 && mark >= 60) {
            System.out.println("B grade");
        } else if (mark < 60 && mark >= 50) {
            System.out.println("C grade");
        } else {
            System.out.println("D grade");
        }
    }
}
