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

    // Assume first element is maximum and minimum
    int maximum = arr[0];
    int minimum = arr[0];

    // Find maximum and minimum
    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum)
            maximum = arr[i];

        if (arr[i] < minimum)
            minimum = arr[i];
    }

    cout << "Maximum element = " << maximum << endl;
    cout << "Minimum element = " << minimum;

    return 0;
}
