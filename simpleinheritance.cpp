#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int rollNo;
    string name;
public:
    void getStudentInfo() {
        cout << "Enter Roll Number: "; cin >> rollNo;
        cin.ignore();
        cout << "Enter Name: "; getline(cin, name);
    }
};

class Marks : public Student {
    float marks[5], total;
public:
    void getMarks() {
        total = 0;
        for (int i = 0; i < 5; i++) {
            cout << "Enter marks of subject " << i + 1 << ": ";
            cin >> marks[i];
            total += marks[i];
        }
    }
    void display() {
        cout << "\nRoll: " << rollNo << "\nName: " << name << "\nTotal: " << total << endl;
    }
};

int main() {
    Marks m;
    m.getStudentInfo();
    m.getMarks();
    m.display();
    return 0;
}