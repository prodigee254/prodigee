#include<iostream>

using namespace std;

int main(){

    //declare variables
    int length, width;

    //get dimensions
     cout<<"Enter the vaue of the length"<<endl;
     cin>> length;

     cout<<"Enter the value of the width"<<endl;
     cin>> width;

     //calculate the area
     int area = length * width;
    cout << "Area: " << area <<endl;

     //calculate the perimeter
     int perimeter = 2*(length + width);
     cout <<  "Perimeter: " << perimeter <<endl;

     //terminate the program
    return 0;
}