/*

    -- comments --

-- will be learning about copy constructor

-- Compiler gives us default 
    -> Constructor 
    -> Destructor
    -> Copy Constructor
    -> Copy assignment operator(=)

-- shallow copy : 
    actual value is not copied just the pointer points to same memory location of other object

-- deep copy:
    actual value is copied (deep copy);

-- The default copy behavior depends on what's inside the object, not where the object itself is allocated.

The compiler-generated copy constructor always does memberwise copy:

Primitive types (int, float, etc.) → values are copied (deep)
Pointers → pointer values are copied (shallow) → both point to same memory
Objects → their copy constructors are called

The rule: If your class contains pointers or manages resources, the default copy is shallow regardless of stack/heap allocation. You need a custom copy constructor for deep copying.

-- copy assignment operator

The copy assignment operator (operator=) lets you assign one object to another after both are constructed, e.g., a = b;. It copies the contents of b into a. If your class manages resources (like dynamic memory), you must define it to avoid shallow copy and double-free errors. Use it to update an existing object with another's state.



*/

#include <iostream>
#include <string> 

class Array{

    private: 

    int* data;
    int size;

    
    public:

    Array(int s) : data(new int[s]), size(s) {
        for(int i = 0; i < size; ++i) data[i] = 0;
    }
    Array() : data(new int[10]), size(10) {
        for(int i = 0; i < size; ++i) data[i] = 0;
    }
    void printArray(){
        for(int i=0; i<size; i++){
            std::cout << data[i] << " ";
        }
    }

    void setData(int index, int num){
        if(index >= 0 && index < size) {
            data[index] = num;
        } else {
            std::cerr << "Index out of bounds: " << index << std::endl;
        }
    }


    // Deep copy constructor
    Array(const Array& other) : data(new int[other.size]), size(other.size) {
        for(int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    }

    // Deep copy assignment operator
    Array& operator=(const Array& other) {
        if (this != &other) {
            delete[] data;
            size = other.size;
            data = new int[size];
            for (int i = 0; i < size; ++i) {
                data[i] = other.data[i];
            }
        }
        return *this;
    }

    ~Array(){
        delete [] data;
    }

};


int main(){
    /*
     Array myArray(100);
    myArray.setData(0,1);
    myArray.setData(1,2);
    myArray.printArray();

    Array myArray2 = myArray; // will give double free error as both identifiers point to same memory location.
    myArray2.printArray();
    
    */


    Array myArray;
    myArray.setData(0,1);
    myArray.printArray();
       return 0;
}














