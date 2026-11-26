#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a positive number: ";
    cin >> number;

    while (number < 0) {
        cout << "Invalid input. Please enter a positive number: ";
        cin >> number;
    }

    return 0;
}
