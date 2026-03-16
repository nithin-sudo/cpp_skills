#include <iostream>
#include <string>

int main(){
    std::string name;
    std::cout << "Enter your name: ";
    getline(std::cin, name);
    std::cout << "name is :"<<name;
}