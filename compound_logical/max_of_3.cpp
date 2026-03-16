#include <iostream>

void max_of_three(int a, int b, int c){
    if(a>b && a>c){
        std::cout<<a<<" is Greater";
    }
    else if(b>c){
        std::cout<<b<<" is Greater";
    } 
    else{
        std::cout<<c<<" is greater";
    }
}

int main(){
    int a,b,c;
    std::cout << "Enter a , b, c :";
    std::cin>>a>>b>>c;
    max_of_three(a, b, c);
}