#include <iostream>
using namespace std;

int main() {
    int size, arr[100], searchElement;
    bool present = false;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Enter number to check: ";
    cin >> searchElement;

    // Search for the number
    for (int i = 0; i < size; i++) {
        if (arr[i] == searchElement) {
            present = true;
            break;
        }
    }

    if (present)
        cout << "Number is present in the array";
    else
        cout << "Number is not present in the array";

    return 0;
}
