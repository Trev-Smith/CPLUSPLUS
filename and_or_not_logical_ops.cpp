#include <iostream>

int main(){
    //&& checks if two things are true
    //|| checks if at least one things is true
    //! flips the operator 
    int temp;
    bool sunny = true;

    std::cout << "Enter Temperature: ";
    std::cin >> temp;

    if (temp > 0 && temp < 30){
        std:: cout  << "The Temp is good \n";

    }
    else{
        std::cout << "The Temperature is bad";
    }

    if(sunny){
        std::cout << " and it is sunny! \n";
        
    }
    else{
        std::cout << " and it is not sunny. \n";
    }

    return 0;
}