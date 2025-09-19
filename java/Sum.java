import java.util.Scanner;
public class Sum
{
	public static void main(String args[])
	{
		int a , b , sum , sub;
		Scanner sc = new Scanner(System.in);
		System.out.println("Enter First Number :");
		a = sc.nextInt();
		System.out.println("Enter Second Number :");
		b = sc.nextInt();
		sum = a+b;
		sub = a-b;
		System.out.println("\nSum of "+a +" and " +b +" is " +sum);
		System.out.println("Subtraction of "+a +" and "+b +" is " +sub);
	}
}
