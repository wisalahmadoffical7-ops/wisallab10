#include <iostream>
using namespace std;

class Rectangle {
private:
    int length, width;

public:
    Rectangle(int a, int b) {
        length = a;
        width = b;
    }

    int area() {
        return length * width;
    }

    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r1(4, 5);
    Rectangle r2(6, 3);
    Rectangle r3(7, 2);

    cout << "Rectangle 1" << endl;
    cout << "Area = " << r1.area() << endl;
    cout << "Perimeter = " << r1.perimeter() << endl;

    cout << "\nRectangle 2" << endl;
    cout << "Area = " << r2.area() << endl;
    cout << "Perimeter = " << r2.perimeter() << endl;

    cout << "\nRectangle 3" << endl;
    cout << "Area = " << r3.area() << endl;
    cout << "Perimeter = " << r3.perimeter() << endl;

    return 0;
}
