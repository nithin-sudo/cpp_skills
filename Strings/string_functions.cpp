#include<iostream>
#include<cstring>
#include<cstdlib>

int main(){

    char str[100] = "Hello World 123 45.67";

    //STRING length
    //strlen() ---> counts characters until it finds '\0'
    //it does not count the null caracter
    std::cout<< "Length: "<<strlen(str)<<std::endl;

    //STRING COPY
    //strcpy(destination, source)
    //copies all characters INCLUDING '\0'
    char copy[100];
    std::cout<<"Copied String: "<<strcpy(copy, str)<<std::endl;


    //SUBSTRING
    //strncpy()
    //we use strncpu() to copy first n characters
    char sub[6];
    strncpy(sub, str, 5);
    sub[5] = '\0'; //manually add null terminator
    std::cout<< "SubString: " << sub <<std::endl;

    //STRING COMPARE
    //strcmp returns:
    // 0 -> strings equal
    //<0 -> first string is smaller
    //>0 -> first string greater
    std::cout << "Compare result: " <<strcmp(str, copy) <<std::endl;

    //STRING TO LONG INT
    //strtol(string, end_pointer, base)
    //converts string to long integer
    std::cout << "String to Long: " << strtol("12345678", nullptr, 10)<< std::endl;


    //STRING TO FLOAT
    //strtof(string, end_pointer)
    //converts string to float
    std::cout<<"String to float: " << strtof("45555.66", nullptr) << std::endl;



    //STRING TOKENIZER
    //strtok(string, delimiter)
    //breaks string into tokens
    //IMPORTANT: modifies the original string

    char temp[100];
    strcpy(temp, str); //copying because strtok modifies string

    std::cout << "Tokens: " << std::endl;

    char* token = strtok(temp, " "); // split by _SPACE

    while(token != nullptr)
    {
        std::cout<< token << std::endl;
        token = strtok(nullptr, " "); // continue tokenizing
    }


    //strstr()
    //it searches for a substring inside another string
    //it does not extract substring
    //it returns a pointer to first occurrence
    // if not found returns nullptr
    char* found = strstr(str, "World");
    if(found != nullptr)
    {
        std::cout<< "Substring index: " <<found -str <<std::endl;
    }

    return 0;
}