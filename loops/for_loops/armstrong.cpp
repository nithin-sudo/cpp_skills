#include <iostream>

int main(){

    //the sum of cubes of inidividual number == number itself // armstrong number
    int number;
    int remainder;
    int sum = 0;
    int temp;
    std::cout<<"Enter a number : ";
    std::cin>>number;
    temp = number;
    std::string armstrong;
    while (number != 0){
        remainder = number % 10; //123 // takes 3 out
        number  = number/ 10; // will take 12 seperate to continue
        sum = sum + (remainder * remainder * remainder);
    }

    armstrong = (sum == temp) ? "Armstrong" : "Not Armstrong";

    std::cout<<armstrong;
}