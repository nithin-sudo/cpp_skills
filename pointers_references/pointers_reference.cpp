
#include <iostream>

int main(){

    int a = 10;
    int *p;
    p = &a;

    std::cout<<a <<"\n";
    std::cout<<p <<"\n";
    std::cout<<*p<<"\n";
    std::cout<<&p<<"\n";

    return 0;
}