#include <iostream> 

int main(){

    //cout << (insertion)
    //cin >> (extraction)

    std::string name;
    int age;

    std::cout << "What's your name?: ";
    std::getline(std::cin >> std::ws, name);

    std::cout << "What is your age: ";
    std::cin >> age;

    std::cout << "Hello " << name << '\n';
    std::cout << "You are " << age << " years old" <<'\n';

    return 0;
}