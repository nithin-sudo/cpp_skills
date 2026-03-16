#include<iostream>

using std::cout;
using std::cin;

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main()
{
    int (*fp)(int, int);
    fp = max;
    int z = (*fp)(10,5);
    cout << z << "\n";
    fp = min;
    z = (*fp)(10,5);
    cout << z;
}