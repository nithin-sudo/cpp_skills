#include<iostream>

using std::cout;
using std::cin;
int addTwoNumbers(int a, int b)
{
    return a + b;
}

int main(){
    int a =5, b = 10;

    int c = addTwoNumbers(a, b);
    cout << c;

    return 0;
}