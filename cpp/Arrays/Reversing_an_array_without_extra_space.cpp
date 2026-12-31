#include <iostream>
using namespace std;

// Forward Declaration(s)

void Reverse(int arr[], int size);

int main() {

  // Variable declaration(s)
  int size;

  // Taking inputs

  cout << "Enter the size of the arrray \n ";
  cin >> size;

  //  Array delaration(s)

  int arr[size];

  //  Taking inputs in array

  for (int i = 0; i < size; i++) {

    cout << "Enter the value of " << i << " element of the array \n";
    cin >> arr[i];
  }

  // Function(s) call

  Reverse(arr, size);

  return 0;
}

//  Function implementation(s)

void Reverse(int arr[], int size) {

  //  Variable declarartion(s)

  int value1 = 0;
  int value2 = 0;
  int j = 0;

  // Loop for traversal on array

  for (int i = 0; i < size / 2; i++) {

    j = size - i - 1;

    value1 = arr[i];
    value2 = arr[j];
    arr[i] = value2;
    arr[j] = value1;

    // Conditional check

    if (value1 == value2) {

      arr[i] = value1;

      break;
    }
  }

  // Loop for printing the array

  for (int i = 0; i < size; i++) {
    cout << arr[i] << " , ";
  }
}
