#include <iostream>

// sum of factors of a number == number *2
int main(){

    int number ;
    std::cout <<"Enter number: ";
    std::cin >>number;
    int sum = 0;
    for(int i = 1; i<=number; i++)
    {
        if(number % i == 0)
        {
            sum = sum + i;
        }
    }

    std::cout << sum;

    if(sum == (number * 2)){
        std::cout << "Perfect number";
    }
    else
    {
        std::cout << "Not a Perfect number";
    }

}