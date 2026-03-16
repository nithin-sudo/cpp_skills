#include <iostream>

int main(){
    //sum of n with out formula
    int number;
    std::cout << "Enter number";
    std::cin>> number;
    int sum = 0;
    for (int i = 1; i<= number;i++){
        sum = sum + i;
    }
    std::cout << sum;

    return 0;
}