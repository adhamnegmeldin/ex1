#include <iostream>
#include <string>
#include <stdexcept>
#include "utils.h"
int main() {
    string email;

    while (true) {
        cout << "Enter an email (or type 'quit' to exit): ";
        getline(cin, email);

        if (email == "quit") {
            cout << "Exiting program";
            break;
        }

        try {
            check(email); 
            cout << " Success" << email << "valid";
        } 
        catch (invalid_argument& e) {
            cout << " Error " << e.what();
        }
    }

    return 0;
}
