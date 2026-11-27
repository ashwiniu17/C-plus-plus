#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number of elements:";
    cin>>n;
    int arr[n];

    cout<<"Enter " << n <<" elements \n ";
    for(int i=0;i<n;i++)
     cin>>arr[i];
    
    for(int i=0 ; i< n-1 ; i++)
    { 
        for(int j =0 ; j<n-i-1 ; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp=arr[j];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    cout<<"\n Elements in ascending in order \n ";
    for(int  i=0 ;i <n ;i++)
    cout<<arr[i]<< "  ";

    cout<<"\n Elements in descending in order \n ";
    for(int  i=n-1 ;i >=0 ;i--)
    cout<<arr[i]<< "  ";

    cout<<endl;

    return 0;
     
}