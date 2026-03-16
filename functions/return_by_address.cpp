#include <iostream>

using std::cout;
using std::cin;
//return by address
int * fun()
{
    int *p = new int[5]; // creates an object of size 5 in heap and p points to first element
    for(int i = 0; i<5; i++)
    {
        p[i] = 5 * i; // elements gets filled
    }
    return p; // returning the address of the first element of the heap array
}

int main()
{
    int *q = fun(); // q gets the address of p points to begining address
    for(int i = 0; i < 5; i++)
    {
        cout << q[i] << std::endl;
    }
    delete[] q;
} 