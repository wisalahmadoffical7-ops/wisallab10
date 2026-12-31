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
};

int main() {
    Rectangle r1(5, 4);
    Rectangle r2(6, 3);

    cout << "Rectangle 1 Area = " << r1.area() << endl;
    cout << "Rectangle 2 Area = " << r2.area() << endl;

    if (r1.area() > r2.area()) {
        cout << "Rectangle 1 has bigger area";
    }
    else if (r2.area() > r1.area()) {
        cout << "Rectangle 2 has bigger area";
    }
    else {
        cout << "Both areas are equal";
    }

    return 0;
}
