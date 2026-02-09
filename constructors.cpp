//Constructors and Destructors
// they are special member functions of a class that initializes objects of that class
// It is automatically called when an object of the class is created and has the same name as the class

#include <iostream>
#include <string>
using namespace std;
class MyClass {  //The class
  public:        // Access specifier
    MyClass() {  // Constructor
      cout << "Hello World!" << endl;
    }  
    //destructor
   ~MyClass() {
    cout << "Destructor invoked" << endl;
    }   
};

int main() {
  MyClass myObj; // Create an object of MyClass (this will call the constructor)
  MyClass object1;
  MyClass object2;
  MyClass object3;
  return 0;
}


