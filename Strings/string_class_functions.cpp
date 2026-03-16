#include<iostream>
#include<string>
#include<stdexcept> // for stoi, stof, 

using namespace std;
int main(){

    //Types of declaring string
    //std::string is a class that stores characters and manages memory automatically
    //small string often used SSO (Small String Optimization) -> no heap allocation.
    std::string s1 = "Hello";
    std::string s2("World");
    std::string s3(5, 'A');

    //2. size() / length()
    // Both return the number of characters
    std::cout << "s1.size()  --- " <<s1.size() << "\n";
    std::cout << "s1.length()  --- " <<s1.length() << "\n";

    //3.empty()
    // Returns true if size() == 0
    std::string emptyStr;
    std::cout<< "emptyStr.empty() ---" <<(emptyStr.empty() ? "true" : "false") << "\n";


    //4. capacity(), reserve()
    // capacity() = allocated storage available before needing reallocation
    // reserve(n) = make capacity at least n to reduce reallocations when appending

    std::string grow = "Hi";
    cout << "grow initially: " << grow << "\" size=" << grow.size()
            << " capacity=" << grow.capacity() << "\n";

    grow.reserve(100); // request space for at least 100 chars(may allocate on heap)
    std::cout<<"after reserve(100): size=" <<grow.size()
                << " capacity=" << grow.capacity()<<"\n\n";
    
    //5.append(), +=, push_back()
    //append() adds text to the end
    //+= is similar(also concatenates)
    //push_back() adds a single character
    std::string msg = "Hello";
    msg.append(" "); // "Hello "
    msg += "World";  // "Hello World"
    msg.push_back('!'); // add a char at the end
    std::cout << "msg after append/ += / push_back: "<< msg << "\n\n";

    //6.operator[] vs at()
    //operator does not do bounds checking (out-of-range -> undefined behavior)
    //at(i) does bounds checking and throws std::out_of_range if invalid.
    std::cout<< "msg[1] (no bounds check): " << msg[1] << "\n";

    try {
        cout<<"msg.at(1) (checked): "<<msg.at(1) << "\n";
    } catch(const std::out_of_range& e){
        cout << "out_of_range: " <<e.what()<<"\n";
    }


    //7.substr(pos,len)
    //Extracts a new string containing part of the original
    // substr(6, 5) from "Hello World!" => "World"
    std::string sub = msg.substr(6, 5);
    cout<<"msg.substr(6, 5): "<<sub<<"\n";

    //8. find() and rfind()
    //find(x) returns the index of the FIRST oddcurence of x
    //rfind(x) returns the index of the LAST occurrence of x
    // if not found, they return std::string::npos



    //9.compare() and == and !=
    //return 0 if equal, <0 if  *this< other , >0 if *this>other
    std::string a ="abc";
    std::string b = "abd";
    std::cout<<"a.compare(b): " << a.compare(b) << "(negative => a<b)\n";
    std::cout<<"(a == b): " << (a == b ? "true" : "false") << "\n";

    //10. insert(pos,text)
    // Inserts text at position pos (shifts existing chars to the right)
    std::string edit = "Hello World";
    edit.insert(5, ",");
    edit.insert(6, " C++");
    std::cout << "after insert: " << edit << "\n";

    //11.erase(pos,len)
    //Removes len characters starting from pos
    edit.erase(6, 4); // remove " C++"(including space from string) 
    std::cout<< "after erase: " << edit << "\n\n";

    //12. replace(pos,len,text)
    //replaces a section with new text
    edit.replace(7,5,"Universe"); // replace "World" with "Universe"
    std::cout<<"after replace: "<<edit << "\n";

    //13.resize(n)
    // if n < size: string is truncated
    // if n > size: string grows and fills new characters with '\0 by default (or a given char)
    std::string r = "ABCDE";
    r.resize(3);
    std::cout<<"resize to 3: " <<r<<"(size= "<<r.size()<<" ";


    // there are more ---> I got bored





    return 0;
}