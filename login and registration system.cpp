#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string FILENAME = "users.txt";

bool usernameExists(const string& username) {
    ifstream file(FILENAME);
    string fileUser, filePass;

    while (file >> fileUser >> filePass) {
        if (fileUser == username) {
            return true;
        }
    }

    return false;
}

// Function to register a new user
bool registerUser() {
    string username, password;
    bool flag=true;
    while (flag) {

        cout << "Enter new username: ";
        cin >> username;
        if (usernameExists(username)) {

            cout << "Username already exists.\n";
            cout << "Enter Username again!.\n";
        }
        else
            flag = false;
    }
    cout << "Enter password: ";
    cin >> password;

    ofstream file(FILENAME, ios::app);
    file << username << " " << password << endl;
    file.close();

    cout << "Registration successful.\n";
    return true;
}

// Function to log in
bool loginUser() {
    string username, password;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream file(FILENAME);
    string fileUser, filePass;

    while (file >> fileUser >> filePass) {
        if (fileUser == username && filePass == password) {
            cout << "Login successful.\n";
            return true;
        }
    }

    cout << "Invalid credentials.\n";
    return false;
}

// Main menu
int main() {
    int choice;
    do {
        cout << "\n===== Login & Registration Menu =====\n";
        cout << "1. Register\n2. Login\n0. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
        case 1: registerUser(); 
        break;
        case 2: loginUser();
        break;
        case 0: cout << "Goodbye!\n";
        break;
        default: cout << "Invalid option.\n";
        }
    } while (choice != 0);

    return 0;
}
