// Author: Mahvil17
// Hacktoberfest 2025 Contribution
// Program: Random Password Generator in C++
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string generatePassword(int length) {
    string password = "";
    string characters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()_+-=[]{}|;:,.<>?";

    srand(time(0)); // seed for randomization

    for (int i = 0; i < length; i++) {
        password += characters[rand() % characters.size()];
    }

    return password;
}

int main() {
    int length;
    cout << "Enter desired password length: ";
    cin >> length;

    if (length < 4) {
        cout << "Password length should be at least 4 characters." << endl;
        return 0;
    }

    string password = generatePassword(length);
    cout << "Generated Password: " << password << endl;

    return 0;
}
