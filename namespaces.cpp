#include <iostream>

namespace first{
    int x = 1;
}

namespace second{
    int x = 2;
}
namespace Trevors_age{
    int age = 23;
}
int main(){

    int x = 3;
    std::cout << first::x ;
return 0;
}


/* 
Namespaces provides a soultion for preventing name conflicts in large projects. Each entity needs a unique name. 

namespace::(varaible name)
*/