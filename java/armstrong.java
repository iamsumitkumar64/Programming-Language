
import java.lang.Math;
import java.util.Scanner;
public class armstrong {

    public static void main(String args[]) {
        int a,dup,i=0,sum=0;
        Scanner obj = new Scanner(System.in);
        System.out.println("enter  value a");
        a = obj.nextInt();
        dup=a;
        while(dup>0){
            dup=dup/10;
            i++;
        }
        dup=a;
        while(dup>0){
            int rem=dup%10;
            sum+=Math.pow(rem, i);
            dup=dup/10;
        }
        if(sum==a){
            System.out.println("Armstrong Number");
        }else{
            System.out.println("Not Armstrong Number");
        }
    }
}
