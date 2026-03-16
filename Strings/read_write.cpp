#include <iostream>

int main(){
    char s[100];

    std::cout<<"Enter your string:";
    std::cin.get(s,100);

    std::cout<<"Enter your string:";
    std::cin.get(s,100);// this does not get to read string that is why we use getline

}