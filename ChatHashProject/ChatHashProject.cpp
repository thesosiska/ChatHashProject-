#include <iostream>
#include "Chat.h"

using namespace std;

int main() {
    Chat chat;
    int choice;

    while (true) {
        cout << "\n1 - Register\n2 - Login\n0 - Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            chat.registerUser();
            break;
        case 2:
            chat.loginUser();
            break;
        case 0:
            return 0;
        default:
            cout << "Error\n";
        }
    }
}                   // фии запутаться легко