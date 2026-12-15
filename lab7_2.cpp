#include <iostream>

using namespace std;

int main() {
    int num;
    int even_count = 0;
    int odd_count = 0;

    while (true) {
        cout << "Enter an integer: ";
        cin >> num;

        if (num == 0) {
            break;
        }

        if (num % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    cout << "#Even numbers = " << even_count << endl;
    cout << "#Odd numbers = " << odd_count << endl;

    return 0;
}
