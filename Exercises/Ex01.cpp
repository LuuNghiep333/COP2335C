#include <iostream>
using namespace std;
// Method 1
void area(double &length, double &width, double &result) {
    result = length * width;
}

int main()
{
    double num1, num2, num3;
    cout<<"This program will help to calculate the area of a rectangle using pointers"<<endl;
    cout<<"Length: ";
    cin>>num1;
    cout<<"Width: ";
    cin>>num2;
    area(num1, num2, num3);
    cout<<"Area: "<<num3;
    return 0;
}

/*
// Method 2
void area(double *length, double *width, double *result) {
    *result = *length * *width;
}

int main()
{
    double num1, num2, num3;
    cout<<"This program will help to calculate the area of a rectangle using pointers"<<endl;
    cout<<"Length: ";
    cin>>num1;
    cout<<"Width: ";
    cin>>num2;
    area(&num1, &num2, &num3);
    cout<<"Area: "<<num3;
    return 0;
}
*/
