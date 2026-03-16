#include <iostream>

using std::cout;
using std::cin;

int addTwoNumbers(int a, int b){
    return a+b;
}

float addTwoNumbers(float a, float b)
{
    return a+b;
}

int main()
{
    int a = 10, b = 5;
    int c = addTwoNumbers(a, b);
    cout << c<<"\n";
    float x = 10.99, y = 5.34;
    float d = addTwoNumbers(x, y);

    cout << d;

}