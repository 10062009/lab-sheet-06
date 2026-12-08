#include <iostream>
using namespace std;

int main() {
    int size, searchElement;
    int arr[100];
    bool found = false;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> searchElement;

    // Search element using loop
    for (int i = 0; i < size; i++) {
        if (arr[i] == searchElement) {
            found = true;
            cout << "Element found at position " << i + 1;
            break;
        }
    }

    if (!found)
        cout << "Element not found";

    return 0;
}
