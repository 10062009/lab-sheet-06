#include <iostream>
using namespace std;

int main() {
    int size, arr[100];

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Display array in reverse order
    cout << "Reversed array: ";
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}
