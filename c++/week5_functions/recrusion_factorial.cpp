#include <iostream>
using namespace std;
 int factorialRecrusive(int n) {
    if (n <= 1) {
        return 1;
    }

}

int factorialTail(int n),int accumulator =1){
    if (n <= 1) {
        return accumulator;
    }
}
int main() {
    int num;
    cout << "Enter a number to calculate factorial: ";
    cin >> num;

    if(num<0){
        cout << "Factorial is not defined for negative numbers."d << endl;
        return 1;
    }

    int resultTail = factorialTail(number);
    cout << "Factorial (Tail Recursive): " << resultTail << endl;

    return 0;
}