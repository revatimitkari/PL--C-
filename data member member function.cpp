#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;
public:
    static int objectCount;
    Student() { objectCount++; }
    void getdata() {
        cout << "Enter roll number: "; cin >> rollNo;
        cout << "Enter name: "; cin >> name;
        cout << "Enter marks: "; cin >> marks;
    }
    void putdata() {
        cout << "Roll Number = " << rollNo << endl;
        cout << "Name = " << name << endl;
        cout << "Marks = " << marks << endl;
    }
};

int Student::objectCount = 0;

int main() {
    Student s1, s2, s3;
    s1.getdata(); s1.putdata();
    s2.getdata(); s2.putdata();
    s3.getdata(); s3.putdata();
    cout << "Total objects created = " << Student::objectCount << endl;
    return 0;
}