#include <iostream>
#include <string>
using namespace std;

// (i) Define a class named Car
class Car {
private:
    
    string brand;
    string model;
    float price;
    int mileage;

public:
    //  Constructor
    Car(string b, string m, float p, int mi) {
        brand = b;
        model = m;
        price = p;
        mileage = mi;
    }
    //Destructor
    ~Car() {
       cout << "Car object destroyed" << endl;
        }

    void display() {
        cout << "Car Brand: " << brand << endl;
        cout << "Car Model: " << model << endl;
        cout << "Car Price: $" << price << endl;
        cout << "Car Mileage: " << mileage << " miles" << endl;
    }

    
};

int main() {
    // (vi) Create Car object
    Car myCar("Toyota", "Corolla", 20000, 5000);
    Car Car2("Honda", "Civic", 22000, 3000);
    Car Car3("Ford", "Focus", 25000, 4000);
    Car Car4("Chevrolet", "Malibu", 27000, 6000);

    // (vii) Display car details
    cout << "Initial Car Details:" << endl;
    myCar.display();
    Car2.display();
    Car3.display();
    Car4.display();

   

    return 0;
}
