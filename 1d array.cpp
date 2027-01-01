#include <iostream>
using namespace std;

int main() {
    int n[10];
    int sum = 0;

    for (int i = 0; i < 10; i++) {
        cout << "Enter number " << i + 1 << ": ";
        if (!(cin >> n[i])) {
            cout << "Invalid input. Please enter integers only." << endl;
            return 1;
        }
        sum += n[i];
    }

    int maxVal = n[0];
    for (int i = 1; i < 10; i++) {
        if (n[i] > maxVal) {
            maxVal = n[i];
        }
    }

    cout << "The Maximum Value is: " << maxVal << endl;
    cout << "The Total Sum is: " << sum << endl;
    return 0;
}
