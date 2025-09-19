class data
{
      int a,b,s;
      void getdata(int i ,int j)
      {
          a=i;
          b=j;
      }
       void cal(){
               s= a+b;

      }
       void display(){
        System.out.println("Sum is"+s);
       }

}
 class c {
     public static void main(String args[]) {
         data obj = new data();
         obj.getdata(10,25);
         obj.cal();
         obj.display();

     }

 }