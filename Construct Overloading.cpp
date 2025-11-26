#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    Student() {
        name = "Unknown";
        age = 0;
        cout << "Default constructor called!" << endl;
    }

    Student(string n) {
        name = n;
        age = 0;
        cout << "Constructor with name called!" << endl;
    }

    Student(string n, int a) {
        name = n;
        age = a;
        cout << "Constructor with name & age called!" << endl;
    }

    void show() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1;                 
    s1.show();

    Student s2("Adil");         
    s2.show();

    Student s3("Adil Khan", 21); 
    s3.show();

    return 0;
}

