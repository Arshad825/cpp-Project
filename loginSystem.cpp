#include <iostream>
#include <fstream>
using namespace std;

void registerUser()
{
    string username, passward;

    cout << "Enter the Username : ";
    cin >> username;

    cout << "Enter the Password : ";
    cin >> passward;

    ofstream file("user.txt", ios::app);

    file << username << " " << passward << endl;

    file.close();

    cout << "Registration successful!" << endl;
}

void logInUser()
{
    string username, passward;
    string saveusername, savepassward;

    cout << "Enter the Username : ";
    cin >> username;

    cout << "Enter the Password : ";
    cin >> passward;

    ifstream file("user.txt");

    bool login = false;

    while (file >> saveusername >> savepassward)
    {
        if (username == saveusername &&
            passward == savepassward)
        {
            login = true;
            break;
        }
    }

    file.close();

    if (login)
    {
        cout << "Login successful!" << endl;
    }
    else
    {
        cout << "Invalid username and password!" << endl;
    }
}

int main()
{
    int choice = 0;

    while (choice != 3)
    {
        cout << "\n===== LOGIN SYSTEM =====\n";
        cout << "Press 1 for Register\n";
        cout << "Press 2 for Login\n";
        cout << "Press 3 for Exit\n";

        cout << "Enter choice : ";
        cin >> choice;

        if (choice == 1)
        {
            registerUser();
        }
        else if (choice == 2)
        {
            logInUser();
        }
        else if (choice == 3)
        {
            cout << "Program closed";
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}