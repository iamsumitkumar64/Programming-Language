
import java.util.Scanner;

public class quad {
                                                                                                                                 
    public static void main(String args[]) {
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value of a");
        Integer a = obj.nextInt();
        System.out.println();
        System.out.println("enter  value of b");
        Integer b = obj.nextInt();
        System.out.println();
        System.out.println("enter  value of c");
        Integer c = obj.nextInt();
        System.out.println();

        int d = b * b - 4 * a * c;
        if (d == 0) {
            d = (int) Math.sqrt(d);
            Integer root = (-b + d) / (2 * a);
            System.out.println("there is only one root " + root + " because of d=0");
        } else if (d > 0) {
            d = (int) Math.sqrt(d);
            Integer root1 = (-b + d) / (2 * a);
            Integer root2 = (-b - d) / (2 * a);
            System.out.println("there is two distinct root " + root1 + "and" + root2 + "because of d=0");
        } else {
            d = (int) Math.sqrt(d);
            System.out.println("there is two complex root (-" + b + "+" + d + "i)/" + 2 * a + "and(-" + b + "-" + d + "i)/" + 2 * a + "beacuse value of d is -ve");
        }
    }
}