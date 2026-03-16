#include <iostream>
// strings using char array
int main(){
    char s[] = "hello";
    char a[5] = "hell";
    char f[] = {'h','e','l','l','\0'};
    const char *d = "Hello"; // it has to be const , in a way we are telling c++ that will never change this value
    std::cout<<s<<"\n";
    std::cout<<a<<"\n";
    std::cout<<f<<"\n";
    std::cout<<d<<"\n";
}