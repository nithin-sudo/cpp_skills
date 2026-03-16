#include <iostream>

//Reverse a number
int main(){
    int number, remainder, reverse = 0;

    std::cout << "enter a number : ";
    std::cin>>number;

    while(number != 0){
        remainder = number % 10; //123 --> 3
        number = number / 10; //123 --> gets divided to 12  takes quotient
        reverse = reverse * 10 + remainder;
        std::cout<< remainder<<"\n";
        std::cout<< number<<"\n";
        std::cout<< reverse<<"\n";
    }

}