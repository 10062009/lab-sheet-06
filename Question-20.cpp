#include <iostream>
using namespace std;

int main() {
    int size, arr[100];
    int low, high, mid;

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter elements in ascending order: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    low = 0;
    high = size - 1;

    // Find the rightmost element using Binary Search
    while (low < high) {
        mid = (low + high) / 2;

        if (arr[mid] < arr[mid + 1])
            low = mid + 1;
        else
            high = mid;
    }

    cout << "Largest element = " << arr[low];

    return 0;
}
