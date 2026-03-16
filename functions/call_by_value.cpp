#include<iostream>

using std::cout;
using std::cin;

int change(int a)
{
    a = 100; // it does not change the x value, it works on a copy of its own value 

    return a;
}

int main()
{
    int x = 10;
    int c = change(x); 
    cout << c<<"\n"; 
    cout<<x;
}