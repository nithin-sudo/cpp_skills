#include <iostream>

int main(){
    int A[] = {1,2,3,4,5};
    int *p = A;
    p++;
    std::cout<<*p;

    p = p+3;

    std::cout<<*p;
    //p=p-4;

    std::cout<<p[-4];
    return 0;
}