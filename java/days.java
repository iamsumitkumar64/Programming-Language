
import java.util.Scanner;

public class days {

    public static void main(String args[]) {
        int a;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  month number =");
        a = obj.nextInt();
        switch (a) {
            case 1, 3, 5, 7, 9, 12:
                System.out.println("30 Days");
                break;
            case 2:
                System.out.println("29 Days");
                break;
            default:
                System.out.println("31 Days");
                break;
        }
    }
}
