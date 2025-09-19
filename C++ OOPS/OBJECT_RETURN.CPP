#include <iostream>
using namespace std;
class fun
{
private:
    int re, img;
public:
    void get();
    void display();
    fun sumre(fun x, fun y);
    fun sumimg(fun x, fun y);
};
void fun::get()
{
    cout << "\n-->>Enter real part of complex number = ";
    cin >> re;
    cout << "\n-->>Enter imaginary part of complex number without iota = ";
    cin >> img;
}
fun fun::sumre(fun x, fun y)
{
    fun z;
    z.re = x.re + y.re;
    cout << "\n==>>Sum of real part of complex number = " << z.re;
    return z;
}
fun fun::sumimg(fun x, fun y)
{
    fun z;
    z.img = x.img + y.img;
    cout << "\n\n==>>Sum of real part of complex number = " << z.img;
    return z;
}
void fun::display()
{
    cout << "\n\n==>> Sum of  complex number = " << re << "+" << img << "i";
}
int main()
{
    fun ob1, ob2, ob3;
    ob1.get();
    ob2.get();
    ob3 = ob3.sumre(ob1, ob2);
    ob3 = ob3.sumimg(ob1, ob2);
    ob3.display();
    return 0;
}
