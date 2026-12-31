#include <iostream>
using namespace std;

class Square {
private:
    int side;

public:
    Square(int s) {
        side = s;
    }

    int area() {
        return side * side;
    }
};

int main() {
    Square s(5);

    cout << "Area of Square = " << s.area();

    return 0;
}
