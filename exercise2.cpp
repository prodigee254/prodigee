#include <iostream>
#include <string>
#include <cmath>
using namespace std;

// (i) Base class Shape
class Shape {
protected:
    string color;

public:
    // Base Class constructor
    Shape(string c) {
        color = c;
    }

    // Set color
    void setColor(string c) {
        color = c;
    }

    // Get color
    string getColor() {
        return color;
    }
};

// (ii) Derived class Rectangle
class Rectangle : public Shape {
private:
    float length;
    float width;

public:
    // Constructor
    Rectangle(float l, float w, string c) : Shape(c) {
        length = l;
        width = w;
    }

    // Area function
    float area() {
        return length * width;
    }
};

// (iii) Derived class Circle
class Circle : public Shape {
private:
    float radius;

public:
    // Constructor
    Circle(float r, string c) : Shape(c) {
        radius = r;
    }

    // Area function
    float area() {
        return 3.1416 * radius * radius;
    }
};

// (iv) Main function
int main() {
    Rectangle rect(10, 5, "Red");
    Circle circ(7, "Blue");

    cout << "Rectangle Color: " << rect.getColor() << endl;
    cout << "Rectangle Area: " << rect.area() << endl;

    cout << endl;

    cout << "Circle Color: " << circ.getColor() << endl;
    cout << "Circle Area: " << circ.area() << endl;

    return 0;
}
