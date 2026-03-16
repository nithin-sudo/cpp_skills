#include<iostream>

using std::cout;
using std::cin;

int change(int *a) // this is a pointer varaiable
{
    *a = 100; // we are directly accessing the address, and modify the value

    return *a;
}

int main()
{
    int x = 10;
    int c = change(&x); // we pass address of a variable
    cout << c <<"\n"; 
    cout<<x;
}