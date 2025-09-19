
import java.util.Scanner;

class jarray {

    public static void main(String ar[]) {
        int a[][] = new int[3][];
        a[0] = new int[3];
        a[1] = new int[2];
        a[2] = new int[4];

        Scanner s = new Scanner(System.in);
        for (int i = 0; i < a.length; i++) {
            System.out.println("enter the element of row no" + (i + 1));
            for (int j = 0; j < a[i].length; j++) {
                a[i][j] = s.nextInt();
            }
            System.out.println();
        }
        System.err.println("elements of jagged array are");
        for (int i = 0; i < a.length; i++) {
            for (int j = 0; j < a[i].length; j++) {
                System.out.print(a[i][j] + "   ");
            }
            System.out.println();
        }

    }
}
