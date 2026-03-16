#include <iostream>

int main(){
    int factorial = 1, number;

    std::cout << "Enter number:";
    std::cin>>number;
    for(int i =1; i<=number; i++){
        factorial = factorial * i;
    }
    std::cout<<factorial;
    
}