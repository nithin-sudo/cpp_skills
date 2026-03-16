#include <iostream>

using std::cout;
using std::cin;

int & fun(int &a)// here  a is not a seperate variable but the reference of x
{
    cout << a << "\n";
    return a; // 
}
int main()
{
    int x = 10;
    fun(x) = 25;
    cout << x;
}
