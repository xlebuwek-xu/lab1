#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cin >> num1 >> num2;
    cout << "Sum: " << num1 + num2 << endl;
    cout << "Difference: " << num1 - num2 << endl;
    cout << "Product: " << num1 * num2 << endl;
    cout << "Divisors of " << num1 << ": ";
    for (int i = 1; i <= num1; i++) {
        if (num1 % i == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}