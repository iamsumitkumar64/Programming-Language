import java.util.Scanner;
public class sumit_large
{
	public static void main(String args[])
	{
		int a,b,c,d;
		Scanner sc = new Scanner(System.in);
		System.out.println("Enter First Number :");
		a = sc.nextInt();
		System.out.println("Enter Second Number :");
		b = sc.nextInt();
		System.out.println("Enter Third Number :");
		c = sc.nextInt();
		d=a>b?(a>c?a:c):(b>c?b:c);
		System.out.println("Biggest Number is :");
		System.out.print(d);
	}
}
