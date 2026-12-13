#include <iostream>
#include <iomanip>
#include "Triangle.h"
using namespace std;
void Triangle::SetBase(double userBase) {
    base = userBase;
}
void Triangle::SetHeight(double userHeight) {
    height = userHeight;
}
double Triangle::GetArea() const {
    return 0.5 * base * height;
}
void Triangle::PrintInfo() const {
    cout << "Base: " << base << endl;
    cout << "Height: " << height << endl;
    cout << "Area: " << GetArea() << endl;
}
