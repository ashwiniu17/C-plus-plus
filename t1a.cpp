#include <iostream>
#include <cmath>
using namespace std ;

int main()
{
    double a , b, c , discriminant , root1 , root2 , realPart , imagPart;
    cout<<"Enter the co efficent of a , b , c"<< endl;
    cin>> a >> b >>  c ;

    discriminant = b * b -4 * a * c;

    if(discriminant>0)
    {
        root1=(-b+sqrt(discriminant))/(2*a);
        root2=(-b-sqrt(discriminant))/(2*a);
        cout << "Root are real and different" << endl;
        cout << "Root 1 ="<< root1 <<endl;
        cout<<"Root 2 ="<< root2 << endl;
    }

    else if(discriminant==0)
    {
        root1= -b /(2*a);
        cout<<"Root are real and equal"<<endl;
        cout<<"Root1 = Root2"<<root1 <<endl;
    }

    else 
    {
        realPart= -b/(2*a);
        imagPart= sqrt(-discriminant)/(2*a);
        cout<<"Root are complex and different"<<endl;
        cout<<"Root1="<<realPart<<"+"<<imagPart<<"i "<<endl;
        cout<<"Root2="<<realPart<<"-"<<imagPart<<"i "<<endl;
    }

}