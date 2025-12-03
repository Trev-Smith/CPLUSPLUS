#include <iostream> 


int main(){

    double temp;
    char unit;

    std::cout << "********** Temperature Conversion **********\n";

    std::cout << "F = Fahrenheit \n";
    std::cout << "C = Celsius \n";

    std::cout << "What would you like to convert to? ";
    std::cin >> unit;

    if(unit == 'f' || unit == 'F'){
        std::cout << "What is the Temperature in celsius: ";
        std::cin >> temp;

        temp = (temp *1.8) + 32.0;
        std::cout << "Temperature is: " << temp << "F\n";

    }
    else if(unit == 'c' || unit == 'C'){
        std::cout << "What is the Temperature in Fahrenhiet: ";
        std::cin >> temp;

        temp = (temp - 32) / 1.8;
        std::cout << "Temperature is: " << temp << "C\n";
    
    }
    else{

        std::cout << "Please Enter only C or F \n";
    }



    return 0;

}