#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int product = 1;
    int temp = num;

    if (num == 0) {
        product = 0;
    } else {
        while (temp > 0) {
            int digit = temp % 10;
            product *= digit;
            temp /= 10;
        }
    }

    cout << "Product of digits : "<< product << endl;

    return 0;
}

