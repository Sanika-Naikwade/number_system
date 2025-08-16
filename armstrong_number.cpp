#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, original, count, n = 0;
    double result = 0.0;

    cout << "Enter an integer: ";
    cin >> num;

    original = num;

    int temp = num;
    while (temp != 0) {
        temp /= 10;
        ++n;
    }

    temp = num;
    while (temp != 0) {
        count = temp % 10;
        result += pow(count, n);
        temp /= 10;
    }

    if ((int)result == original)
        cout << original << " is an Armstrong number." << endl;
    else
        cout << original << " is not an Armstrong number." << endl;

    return 0;
}

