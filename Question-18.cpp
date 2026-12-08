#include <iostream>
using namespace std;

int main() {
    int size, arr[100], searchElement;
    int low, high, mid;
    int position = -1;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter sorted integer elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Enter integer to search: ";
    cin >> searchElement;

    low = 0;
    high = size - 1;

    // Binary Search algorithm
    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == searchElement) {
            position = mid;
            break;
        }
        else if (arr[mid] < searchElement) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (position != -1)
        cout << "Element found at position " << position + 1;
    else
        cout << "Element not found";

    return 0;
}
