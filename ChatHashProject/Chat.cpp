#include "Chat.h"
#include "SHA1.h"
#include <iostream>

using namespace std;

void Chat::registerUser() {
    string login, password;

    cout << "Enter login: ";
    cin >> login;

    cout << "Enter password: ";
    cin >> password;

    string hash = sha1(password);

    if (users.insert(login, hash))
        cout << "User registered!\n";
    else
        cout << "Error!\n";
}

void Chat::loginUser() {
    string login, password, storedHash;

    cout << "Login: ";
    cin >> login;

    cout << "Password: ";
    cin >> password;

    if (users.find(login, storedHash)) {
        if (storedHash == sha1(password))
            cout << "Login successful!\n";
        else
            cout << "Wrong password!\n";
    }
    else {
        cout << "User not found!\n";
    }
}