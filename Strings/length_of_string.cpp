#include<iostream>

using std::cout;
using std::string;
int main(){
    string str = "welcome";

    int count = 0;
    int i = 0;
    while(str[i] != '\0')
    {
        count++;
        i++;
    } 
    cout<< "Length of a String : "<< count;
}