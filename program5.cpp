#include <iostream>
using namespace std;

class Employee
{
    int emp_no;
    string emp_name;
    float basic , da , it , net_salary;

    public :
       void read()
       {
        cout<<"\n Enter employee number :";
        cin>>emp_no;

        cout <<"\n Enter employee name :";
        cin>>emp_name;
        
        cout <<"\n Enter basic salary :";
        cin>>basic;

       }


       void calculate()
       {
        da=0.52 * basic;
        float gross = basic + da;
        it=0.30 * gross;
        net_salary=gross-it;

       }

       void display()
       {
        cout<<"\n Enter employee number :" << emp_no;
        cout<<"\n Enter employee name :" << emp_name;
        cout<<"\n Basic salary :"<<basic;
        cout<<"\n DA :" << da;
        cout<<"\n Income Tax :" << it;
        cout<<"\n Netsalary :" << net_salary <<endl;
       
       }
};
int main()
{
    int n;
    cout << "Enter the number of employees:";
    cin>>n;
    Employee e[n];
    for(int i=0 ; i<n ;i++)
    {
        e[i].read();
        e[i].calculate();

    }
    cout<<"\n ----Employee details ----";
    for(int i=0;i<n;i++)
     e[i].display();

     return 0;
}