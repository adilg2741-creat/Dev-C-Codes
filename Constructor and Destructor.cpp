#include <iostream>
using namespace std;

class Person {
private:
    string name;

public:
    Person(string n) {
        name = n;
        cout << "Constructor called!" << endl;
    }

    void show() {
        cout << "Name: " << name << endl;
    }

    ~Person() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    Person p1("Adil Khan");  

    p1.show();  

    return 0;  
}

