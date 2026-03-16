#include <iostream>

int main(){

    int number, remainder, reverse = 0;
    std::cout<<"Enter your number: ";
    std::cin>>number;
    int temp = number;
    while(number != 0){
        remainder = number % 10;
        number = number / 10;
        reverse = reverse * 10 + remainder;
    }

    std::cout<<((reverse == temp) ? "Palindrome" : "Not");

}