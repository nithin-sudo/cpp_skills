#include <iostream>

using std::cout;
using std::cin;

// template keyword tells compiler this is a compiler
// typename specifies type parameter
// T is typename

template <typename T>
T maxValue(T a, T b)
{
    return (a > b) ? a : b;
}

int main(){
    int max = maxValue(4, 5);
    float max_val = maxValue(4.95, 5.88);

    cout<<max<<"\n";
    cout<<max_val;
}