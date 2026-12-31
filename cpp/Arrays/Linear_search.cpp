
#include <iostream>
using namespace std;

// Forward Declaration
int linearSearch(int arr[], int size, int key);

int main() {

    // Variable declarations
    int key;
    int size;
    int result = -1;

    // Taking input
    cout << "Enter the size of the array:\n";
    cin >> size;

    cout << "Enter the number you want to find:\n";
    cin >> key;

    // Array declaration
    int arr[size];

    // Taking array elements
    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i << ":\n";
        cin >> arr[i];
    }

    // Function call
    result = linearSearch(arr, size, key);

    if (result == -1) {
        cout << "The key doesn't exist in the array.\n";
    }
    else {
        cout << "The key is found at index "
             << result << " of the array.\n";
    }

    return 0;
}

// Function definition
int linearSearch(int arr[], int size, int key) {

    for (int i = 0; i < size; i++) {

        if (arr[i] == key) {
            return i;
        }
    }

    return -1;
}
