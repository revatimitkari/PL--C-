#include <iostream>
using namespace std;

// Template function to swap two values of any data type
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before swap (int): x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swap (int): x = " << x << ", y = " << y << endl;

    double p = 1.5, q = 9.8;
    cout << "\nBefore swap (double): p = " << p << ", q = " << q << endl;
    swapValues(p, q);
    cout << "After swap (double): p = " << p << ", q = " << q << endl;

    return 0;
}