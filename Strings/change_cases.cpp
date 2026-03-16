#include<iostream>

using std::string;
using std::cout;

int main(){
    string str = "Hello w";
    
    for(int i = 0; i < str.size(); i++)
    {
        str[i] = std::toupper(str[i]);
    }
    cout<<str;

}