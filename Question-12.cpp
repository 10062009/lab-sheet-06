#include <iostream>
using namespace std;

int main() {
    int size, arr[100];

    cout << "Enter array size: ";
    cin >> size;

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    // Bubble Sort in descending order
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Descending order: ";
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";

    return 0;
}
