#include<iostream>

using std::cout;
using std::cin;

int change(int &a) // a is just an alias of x, means same variable
{
    a = 100; // this will update x as well, because same variable

    return a;
}

int main()
{
    int x = 10;
    int c = change(x); 
    cout << c <<"\n"; 
    cout<<x;
}