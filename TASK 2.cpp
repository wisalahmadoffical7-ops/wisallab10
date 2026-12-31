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
    Rectangle r(4, 5);

    cout << "Area = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter();

    return 0;
}
