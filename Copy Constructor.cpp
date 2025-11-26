#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:

    Student(string n, int a) {
        name = n;
        age = a;
        cout << "Normal Constructor called!" << endl;
    }


    Student(const Student &obj) {
        name = obj.name;
        age = obj.age;
        cout << "Copy Constructor called!" << endl;
    }

    void show() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1("Adil Khan", 20);  
    s1.show();

    Student s2 = s1;              
    s2.show();

    return 0;
}

