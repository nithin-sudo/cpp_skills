#include<iostream>

using std::cout;
using std::cin;

int maxOfThree(int a, int b, int c){

    if(a >= b && a >= c ){
        return a;
    }
    else if(b >= a && b >= c)
    {
        return b;
    }
    else{
        return c;
    }

}

int main()
{
    int a, b, c;
    cout << "Enter a, b and c: "<<"\n";
    cin >>a>>b>>c;
    int result = maxOfThree(a, b, c);
    cout << "The largest number of 3 is: "<< result <<"\n";

}