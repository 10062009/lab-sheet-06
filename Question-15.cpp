#include <iostream>
using namespace std;

int main() {
    int size, arr[100], searchElement;
    int low, high, mid;
    bool found = false;

    cout << "Enter array size: ";
    cin >> size;

    // Input sorted array
    cout << "Enter elements in ascending order: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Enter element to search: ";
    cin >> searchElement;

    low = 0;
    high = size - 1;

    // Binary Search
    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == searchElement) {
            found = true;
            break;
        }
        else if (arr[mid] < searchElement) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (found)
        cout << "Element found at position " << mid + 1;
    else
        cout << "Element not found";

    return 0;
}
