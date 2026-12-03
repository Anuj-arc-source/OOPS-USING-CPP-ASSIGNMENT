#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base constructor called" << endl;
    }

    virtual void display() {
        cout << "Display from Base class" << endl;
    }

    virtual ~Base() {
        cout << "Base virtual destructor called" << endl;
    }
};

class Derived : public Base {
private:
    int* ptr;
public:
    Derived() {
        ptr = new int(100);
        cout << "Derived constructor called (memory allocated)" << endl;
    }

    void display() override {
        cout << "Display from Derived class | Value = " << *ptr << endl;
    }

    ~Derived() override {
        delete ptr;
        cout << "Derived destructor called (memory freed)" << endl;
    }
};

int main() {
    Base* bPtr = new Derived();
    bPtr->display();

    // Virtual destructor hone ki wajah se pehle Derived aur phir Base destructor chalega
    delete bPtr;

    return 0;
}
