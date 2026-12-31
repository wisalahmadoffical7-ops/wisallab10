#include <iostream>
using namespace std;

class Calculator {
private:
    int a, b;

public:
    Calculator(int x, int y) {
        a = x;
        b = y;
    }

    int addition() {
        return a + b;
    }

    int subtraction() {
        return a - b;
    }
};

int main() {
    Calculator c(20, 10);

    cout << "Addition = " << c.addition() << endl;
    cout << "Subtraction = " << c.subtraction();

    return 0;
}
