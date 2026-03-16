#include <iostream>

int main(){
    int day_number;
    std::cout << "Enter Day number: ";
    std::cin>>day_number;

    if(day_number == 1){
        std::cout << "Monday";
    }
    else if(day_number == 2){
        std::cout << "Tuesday";
    }
    else if( day_number == 3){
        std::cout << "Wednesday";
    }
    else{
        std::cout << "Random";
    }
}