#include <iostream>

int main(){
    //name.empty() - boolean value
    //name.clear() - function
    //name.append() adds string to another string
    //name.at shows character at given position
    //name.insert( index , string)
    //name.find(' ') - finds whitespace
    //name .erase (0, 3) beginning and ending index

    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    if(name.empty()){
        std::cout << "You didnt enter anything. \n";
    }
    else if (name.length() > 12 ){
        std::cout << "Your name cant be over 12 Characters \n";
    }
    else{
        std::cout << "Welcome " << name.append("@gmail.com") << '\n';
    }

    return 0;
}

