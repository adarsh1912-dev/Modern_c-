#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <iostream>
#include <string>

class Student{
    public:
    //Special Actions
    //Action - Constructor
    Student(){
        std::cout << "Constructor called " << std::endl;
        std::cout << "created " << m_name << "object" << std::endl;
    }

     Student(std::string name){
        m_name = name;
        std::cout << "Constructor called " << std::endl;
        std::cout << "created " << m_name << " object" << std::endl;
    }

    // Action - Destructor
    ~Student(){
        std::cout << "Destructor called " << std::endl;
        std::cout << m_name << " deleted" << std::endl;
    }

    //Hidden 'fields' or 'attributes'

    void printName(){
       std::cout << m_name << std::endl;
    }

    private:

    std::string m_name;



};



#endif