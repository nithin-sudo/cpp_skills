#include<iostream>

using std::string;
using std::cout;
int main(){
    string str = "How are you";
    int words = 0;
    int vowels = 0;
    int consonants = 0;

    for(int i=0; i < str.size(); i++){
        if(str[i] != ' '){
            words++; 
        }
    }
    cout << words;
}