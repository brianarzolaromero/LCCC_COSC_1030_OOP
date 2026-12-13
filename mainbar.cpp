#include <iostream>
#include <iomanip>
#include "Triangle.h"
using namespace std;

int main() {
    double base1, height1, base2, height2;
    cin >> base1 >> height1 >> base2 >> height2;

    Triangle triangle1, triangle2;
    triangle1.SetBase(base1);
    triangle1.SetHeight(height1);
    triangle2.SetBase(base2);
    triangle2.SetHeight(height2);

    cout << fixed << setprecision(2);
    if (triangle1.GetArea() < triangle2.GetArea()) {
        cout << "Triangle with smaller area:" << endl;
        triangle1.PrintInfo();
    } else {
        cout << "Triangle with smaller area:" << endl;
        triangle2.PrintInfo();
    }

    return 0;
}
