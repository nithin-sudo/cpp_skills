#include <iostream>

using std::string;
using std::cout;
int main()
{
    string str = "madam";
    bool isPalindrome = true;
    int i = 0, j = str.size() - 1;
    while(i < j)
    {
        if(str[i] != str[j]){
            isPalindrome = false;
            break;
        }
        i++;
        j--;
    }
    cout << ((isPalindrome) ? "Palindrome" : "Not a palindrome");
}