#include <iostream>

int main(){
    int m1, m2, m3;
    std::cout<<"Enter Marks: ";
    std::cin>>m1>>m2>>m3;
    int avg = (m1 + m2 + m3)/3;
    std::cout<<avg;
    if(avg >= 60){
        std::cout<<"A";
    }
    else if(avg>=35 && avg<=60){
        std::cout<<"B";
    }
    else if(avg<35){
        std::cout<<"C";
    }
}