/*  
    --comments--

-> class is a just a user defined data type unlike primitives (int, char , float)

-> provied us information hiding functionality (public / private / protected)

-> constuctor is automatically called when the object is being created by unsing new keyword

-> destructors in C++ are called automatically in these scenarios:

Stack objects: When an object goes out of scope
Dynamic objects: When delete is explicitly called on a pointer
Static/global objects: When the program terminates
Temporary objects: After their expression completes
Exception handling: When stack unwinding occurs during exception propagation

-> object which have been created first will be deleted at last;

*/

#include <iostream>
#include <string>
#include "Student.hpp"

int main(){
    
   //creating an instance/object of our class
   //Student Adarsh; // stack allocated object 
    
   // heap allocated
   //Student* Adarsh = new Student();
   // deleting the instance/ calling destructor

    Student* Adarsh = new Student("Adarsh");
    Student* Prasun = new Student("Prasun");

    delete Adarsh;
    delete Prasun;


    return 0;
}