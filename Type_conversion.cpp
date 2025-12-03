#include <iostream>

int main(){

    //Type conversion = conversion of value of one data type to another 
    //                  Implicit = automatic
    //                  Explicit = precede value with new data type 

    //double x = (int)3.14; //changes number to 3

   // std::cout << x;

   //char x = 100;

   //std:: cout << x;

   int correct = 8;
   int questions = 10;
   double score = correct/(double)questions;

   std:: cout << score;

    return 0;
}