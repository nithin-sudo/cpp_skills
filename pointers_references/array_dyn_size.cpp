#include<iostream>

int main(){

    int *p = new int[5];
    
    std::cout<<p[4]<<"\n";

    p = new int[20];

    std::cout<<p[19]<<"\n";
    return 0;
}