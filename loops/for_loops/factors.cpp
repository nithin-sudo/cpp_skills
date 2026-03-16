#include <iostream>

int main(){
    int number;
    std::cout << "Enter number: ";
    std::cin>> number;
    int i = 1;

    while(i <= number){
        if(number % i == 0){
            std::cout << i << "\n";
        }
        i++;
    }
    
}