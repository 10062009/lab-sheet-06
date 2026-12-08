#include <iostream>
using namespace std;

int main() {
    int size, arr[100], searchElement;
    int position = -1;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Enter element to search: ";
    cin >> searchElement;

    // Check each element one by one
    for (int i = 0; i < size; i++) {
        if (arr[i] == searchElement) {
            position = i;
            break;
        }
    }

    if (position != -1)
        cout << "Element found at position " << position + 1;
    else
        cout << "Element not found";

    return 0;
}
