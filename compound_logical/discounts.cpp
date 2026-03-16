#include <iostream>

int main(){
    int amount, discount_amount;
    std::cout << "Enter AMount: ";
    std::cin>>amount;

    if(amount >= 5000){
        discount_amount = (amount * 20) / 100;
    }
    else if(amount >= 2000 && amount <= 5000){
        discount_amount = (amount * 10) / 100;
    } 
    else{
        discount_amount = (amount * 5) / 100;
    }

    std::cout<< (amount - discount_amount);

    return 0;
}