import java.util.Scanner;
import java.lang.Math;
class big {
    public static void main(String s[]) {
        Double a, b, c;
        Double area;
        Scanner obj = new Scanner(System.in);
        System.out.print("Enter 3 Sides Heron's Formula =");
        a = obj.nextDouble();
        b = obj.nextDouble();
        c = obj.nextDouble();
        area = (a + b + c) / 2;
        area = Math.sqrt(area * (area - a) * (area - b) * (area - c));
        System.out.print(area);
    }
}