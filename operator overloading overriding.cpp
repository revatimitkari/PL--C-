#include <iostream>
using namespace std;

class Shape {
public:
    // Virtual function for demonstration of overriding
    virtual void display() {
        cout << "Displaying generic shape" << endl;
    }
};

class Rectangle : public Shape {
private:
    float length, width;
public:
    Rectangle(float l, float w) {
        length = l;
        width = w;
    }

    // Function Overriding
    void display() override {
        cout << "Displaying Rectangle details" << endl;
    }

    float area() {
        return length * width;
    }

    // Operator overloading for + (adding areas of two rectangles)
    float operator+(Rectangle r) {
        return this->area() + r.area();
    }
};

int main() {
    // Operator Overloading demonstration
    Rectangle rect1(5, 10);
    Rectangle rect2(3, 4);
    float totalArea = rect1 + rect2; // Calls overloaded + operator

    cout << "--- Operator Overloading ---" << endl;
    cout << "Area of rect1: " << rect1.area() << endl;
    cout << "Area of rect2: " << rect2.area() << endl;
    cout << "Total area (rect1 + rect2) using overloaded +: " << totalArea << endl;

    // Function Overriding demonstration
    Shape *s;
    Rectangle rect3(7, 2);
    s = &rect3; // Base class pointer pointing to derived class object

    cout << "\n--- Function Overriding ---" << endl;
    s->display(); // Calls Rectangle's display() due to runtime polymorphism

    return 0;
}