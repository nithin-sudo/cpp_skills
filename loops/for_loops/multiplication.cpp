#include <iostream>

int main(){

    int number;
    std::cout << "Enter the number you want to multiplication for: ";
    std::cin>>number;

    for(int i = 1; i <= 10; i++){
        std::cout<< number <<"*" << i << " = " << (number*i) <<"\n";
    }

    return 0;
}