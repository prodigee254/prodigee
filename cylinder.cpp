// Create a class named Cylinder with three data members: radius and height and two member functions to determine
// and output  the surface area and volume of the cylinder
#include<iostream>
using namespace std;
class Cylinder {
    public:
    double radius;
    double height;

    double calculateSurfaceArea() {
        return 2 * 3.142 * radius * (radius + height);
    }

    double calculateVolume() {
        return 3.142 * radius * radius * height;
    }
};
int main() {
    Cylinder cylinder;
    double surfaceArea;
    double volume;

    cout << "Enter the radius of the cylinder: ";
    cin >> cylinder.radius;

    cout << "Enter the height of the cylinder: ";
    cin >> cylinder.height;

    surfaceArea = cylinder.calculateSurfaceArea();
    volume = cylinder.calculateVolume();

    cout << "Surface Area " << surfaceArea << endl;
    cout << "Volume " << volume << endl;

   
    return 0;
}