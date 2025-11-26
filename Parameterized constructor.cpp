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
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    
    Student s1("Adil Khan", 21);
    s1.display();

    Student s2("Ali", 19);
    s2.display();

    return 0;
}

