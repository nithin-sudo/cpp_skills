#include <iostream>

using std::string;
using std::cout;
int main()
{
    string str = "madam";
    string rev = "";

    for (int i = str.size() - 1; i >= 0; i--)
    {
        rev = rev + str[i];
    }
    cout<< ((str == rev) ? "Palindrome" : "Not a Palindrome")   ;

}