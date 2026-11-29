
#include <iostream>
using namespace std;

// Call by Value
void swap_val(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "Inside call by value: x = " << a
         << " y = " << b << endl;
}

// Call by Pointer
void swap_ptr(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Call by Reference
void swap_ref(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "Before swapping: x = " << x
         << " y = " << y << endl;

    swap_val(x, y);

    cout << "After swapping by call by value: x = " << x
         << " y = " << y << endl;

    swap_ptr(&x, &y);

    cout << "After swapping by call by pointer: x = " << x
         << " y = " << y << endl;

    swap_ref(x, y);

    cout << "After swapping by call by reference: x = " << x
         << " y = " << y << endl;

    return 0;
}
