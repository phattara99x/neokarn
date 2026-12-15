#include <iostream>
#include <string>

using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    int streak = 0;
    bool found_exact_three = false;

    for (char ch : password) {
        if (ch == '7') {
            streak++;
        } else {
            if (streak == 3) {
                found_exact_three = true;
            }
            streak = 0;
        }
    }

    if (streak == 3) {
        found_exact_three = true;
    }

    if (found_exact_three) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }

    return 0;
}
