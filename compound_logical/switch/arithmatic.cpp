#include <iostream>

int main(){

    int option;
    int a,b,c;

    std::cout<<"Enter your numbers b, c: ";
    std::cin>>b>>c;

    std::cout << "Enter your choice : 1.Add\n 2.Substract\n 3.Multiply\n ";
    std::cin>>option;
    
    switch(option){
        case 1:
            a = b + c;
            std::cout<<a;
            break;
        case 2:
            a = b - c;
            std::cout<<a;
            break;
        case 3:
            a = b * c;
            std::cout<<a;
            break;
        default:
            std::cout<<"Invalid Option";
    }

}