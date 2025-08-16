#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int sum = 0, temp = num;

    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    if (sum != 0 && num % sum == 0) {
        cout << "It is a Harshad number." << endl;
    } else {
        cout <<"It is NOT a Harshad number." << endl;
    }

    return 0;
}

