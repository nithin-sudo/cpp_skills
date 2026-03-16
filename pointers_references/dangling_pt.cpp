#include <iostream>



void fun(int *q){
    delete[] q;
}

int main(){

    int *p = new int[5]{9,2,3};

    std::cout<<p[2]<<"\n";

    fun(p);
    std::cout<<*p;
    return 0;
}

