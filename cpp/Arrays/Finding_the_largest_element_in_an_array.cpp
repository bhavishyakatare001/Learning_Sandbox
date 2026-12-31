
#include <iostream>
#include <climits>
using namespace std;

int main() {

    int size;

    cout << "Enter the size of the array\n";
    cin >> size;

    if (size < 2) {
        cout << "Array must contain at least 2 elements";
        return 0;
    }

    int numbers[size];

    // Taking input
    for (int i = 0; i < size; i++) {
        cout << "Enter element " << i << ": ";
        cin >> numbers[i];
    }

    int largest = INT_MIN;
    int second = INT_MIN;

    // Finding largest and second largest
    for (int i = 0; i < size; i++) {

        if (numbers[i] > largest) {

            second = largest;
            largest = numbers[i];

        }
        else if (numbers[i] > second && numbers[i] != largest) {

            second = numbers[i];

        }
    }

    cout << "Largest element: " << largest << endl;
    cout << "Second largest element: " << second << endl;

    return 0;
}
