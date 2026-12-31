#include <iostream>
using namespace std;

class Rectangle {
private:
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void display() {
        cout << "Area = " << length * width;
    }
};

int main() {
    Rectangle r(8, 4);

    r.display();

    return 0;
}
