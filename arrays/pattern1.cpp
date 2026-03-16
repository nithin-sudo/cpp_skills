#include<iostream>

int main(){

    for(int i = 0; i<4; i++){
        for(int j = i+1; j <= 4; j++){
            std::cout<<"*";
        }
        std::cout<<"\n";
    }
    

    return 0;
}