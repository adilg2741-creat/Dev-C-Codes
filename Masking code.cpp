#include <iostream>
#include <conio.h>
#include <string.h>
using namespace std;

class masking {
private:
    char password[50];
    char adminPassword[50];
    int length;
    char ch;

public:
    masking() {
        strcpy(adminPassword, "Admin@123");  // Set the admin password
        password[0] = '\0';
        length = 0;
        ch = 0;
    }

    void Password_Masking() {
        length = 0;
        password[0] = '\0';

        cout << "Enter your password: ";

        for (;;) {
            ch = getch();

            if (ch == 13) // Enter key
                break;

            if (ch == 8) { // Backspace
                if (length > 0) {
                    length--;
                    cout << "\b \b";
                }
            } else {
                if (length < 49) { // prevent overflow
                    password[length++] = ch;
                    cout << "*";
                }
            }
        }

        password[length] = '\0';

        bool check=false;
        for (int i=0;i<length;i++) 
		{
            if (!((password[i] >= 'A' && password[i] <= 'Z') ||
                  (password[i] >= 'a' && password[i] <= 'z') ||
                  (password[i] >= '0' && password[i] <= '9'))) {
                check=true;
                break;
            }
        }

        cout << endl;
        if (check)
            cout<<"Password Strength: STRONG"<<endl;
        else
            cout<<"Password Strength: WEAK"<<endl;

        cout<<"\nPassword entry complete."<< endl;
        cout<<"Password length is: " << length<<endl;
        cout<<"Password is 9 characters "<<endl;

        if (strcmp(password, adminPassword) == 0)
            cout<<"Log in Successful\n";
        else
            cout<<"Invalid Password\n";
    }
};

int main() 
{
    masking m;
    m.Password_Masking();
    return 0;
}

