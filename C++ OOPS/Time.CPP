#include<iostream>
#include<stdlib.h>
using namespace std;
class time
{
    private :
        char gtime[5];
    public :
        void get();
        void check();
};
void time::get()
{
    cout<<"==>> Format to be given by the user <<==";
    cout<<"\n\t==>> HH:MM <<==";
    cout<<"\n==>> Format should be followed strictly <<==";
    cout<<"\n-->>Enter the time = ";
    cin>>gtime;
}
void time::check()
{
    int num=0;
    cout<<"\n==>> All possible outcomes are : ";
    if(gtime[0]=='?')
    {
        gtime[0]=num;
        while(num!=3)
        {
            cout<<"\n"<<num<<gtime[1]<<gtime[2]<<gtime[3]<<gtime[4];
            num++;
        }
    }
    else if(gtime[1]=='?')
    {
        gtime[0]=num;
        while(num!=10)
        {
            cout<<"\n"<<gtime[0]<<num<<gtime[2]<<gtime[3]<<gtime[4];
            num++;
        }
    }
    else if(gtime[2]=='?')
    {
        cout<<"\n==>> Invalid position to use this symbol <<==";
    }
    else if(gtime[3]=='?')
    {
        gtime[3]=num;
        while(num!=10)
        {
            cout<<"\n"<<gtime[0]<<gtime[1]<<gtime[2]<<num<<gtime[4];
            num++;
        }
    }
    else if(gtime[4]=='?')
    {
        gtime[3]=num;
        while(num!=10)
        {
            cout<<"\n"<<gtime[0]<<gtime[1]<<gtime[2]<<gtime[3]<<num;
            num++;
        }
    }
    else
    {
        cout<<"\n==>> Enter one field with question mark like the format";
    }
}
int main()
{
    class time fi;
    fi.get();
    fi.check();
    return(0);
}