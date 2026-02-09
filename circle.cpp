#include<iostream>

using namespace std;

int main(){
    int r;
    float pi;
    float area;
    float circumference;
    pi = 3.142;

    cout<<"Enter the radius of the circle"<<endl;
    cin>> r;

    area = (pi*r*r);
    cout<<"area =" <<area<<endl;

    circumference = 2*pi*r;
    cout<< "perimeter = "<<circumference<<endl;

return 0;

}