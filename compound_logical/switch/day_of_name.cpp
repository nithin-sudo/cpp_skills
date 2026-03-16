#include <iostream>

int main(){
    int day;
    std::cout <<"Enter day number: ";
    std::cin>>day;
    switch(day){
        case 1:
            std::cout <<"Monday\n";
            //break; //Fallthrough
        case 2:
            std::cout <<"Tuesday";
            break;
        default:
            std::cout <<"Invalid";
    }
}