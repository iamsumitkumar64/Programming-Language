import java.util.Scanner;
public class cmd_ln_arg{
    public static void main(String args[]){
        int n=args.length,sum=0;
        System.out.println(n);

        int[] a=new int[n];
        for(int i=0;i<n;i++){
            a[i]=Integer.parseInt(args[i]);
            sum=sum+a[i];
        } 
        System.out.print("Values =");
        for (int i = 0; i < n; i++) {
            System.out.print(" "+a[i]);
        }
        System.out.println("SUM ="+sum);
    }
}