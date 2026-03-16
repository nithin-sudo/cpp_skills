#include <iostream>

int main(){

    int *p = new int[5] {1, 2, 3, 4, 5,};
    std::cout<<p[2];

    delete []p;
    p = nullptr;
    std::cout<<p[2];
    return 0;
}