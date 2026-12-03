#include <iostream>
using namespace std;

// 1. Function Overloading (same function name, different parameters)
class MathOperations {
public:
    int multiply(int a, int b) {
        return a * b;
    }

    int multiply(int a, int b, int c) {
        return a * b * c;
    }

    double multiply(double a, double b) {
        return a * b;
    }
};

// 2. Function Overriding (derived class redefines virtual function of base class)
class Shape {
public:
    virtual void draw() {
        cout << "Drawing a generic shape" << endl;
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a circle" << endl;
    }
};

int main() {
    MathOperations math;
    cout << "Overloading (2 ints): " << math.multiply(4, 5) << endl;
    cout << "Overloading (3 ints): " << math.multiply(2, 3, 4) << endl;
    cout << "Overloading (2 doubles): " << math.multiply(2.5, 4.0) << endl;

    cout << endl;

    Shape* s = new Circle();
    s->draw(); // Calls overridden draw() in Circle
    delete s;

    return 0;
}
