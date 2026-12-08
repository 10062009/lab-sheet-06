#include <iostream>
using namespace std;

int main() {
    int size, arr[100], searchElement;
    int count = 0;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    cout << "Enter element to count: ";
    cin >> searchElement;

    // Count occurrences
    for (int i = 0; i < size; i++) {
        if (arr[i] == searchElement)
            count++;
    }

    cout << "Number of occurrences = " << count;

    return 0;
}
