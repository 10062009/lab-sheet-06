#include <iostream>
#include <string>
using namespace std;

int main() {
    int size;
    string names[50], temp;

    cout << "Enter number of students: ";
    cin >> size;

    // Input student names
    cout << "Enter student names:\n";
    for (int i = 0; i < size; i++)
        cin >> names[i];

    // Sort names alphabetically
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (names[j] > names[j + 1]) {
                temp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = temp;
            }
        }
    }

    cout << "Names in alphabetical order:\n";
    for (int i = 0; i < size; i++)
        cout << names[i] << endl;

    return 0;
}
