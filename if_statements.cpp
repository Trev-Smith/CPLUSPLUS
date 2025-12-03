#include <iostream>

int main(){

    //if statements  = do something if a condition is true. 
    //                 if not, then don't do it.

    //else if statements have priorities based on where they are in the code.

    int age;

    std::cout << "enter your age: ";
    std::cin >> age;

    if(age >= 100){
        std::cout << "you are too old to enter the site";
    }
    else if(age < 0){
        std::cout << "You havent been born yet";

    }
    else if(age >=18){
        std::cout << "welcome to the site";
    }
    else{
        std::cout << "You are not old enough to enter.";
    }
    

    return 0;
}