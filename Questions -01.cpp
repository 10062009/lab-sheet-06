
/*
Lab Sheet 06
Q1. Input and display elements
of a 1D array.
*/

#include <iostream>
using namespace std;

int main() {
    int size;
    int arr[100];

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Array elements are: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

