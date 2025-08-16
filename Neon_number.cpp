#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int square = num * num;
    int sum = 0;

    while (square > 0) {
        sum += square % 10;
        square /= 10;
    }

    if (sum == num)
        cout<<"It is a Neon number." << endl;
    else
        cout<< "It is NOT a Neon number." << endl;

    return 0;
}

