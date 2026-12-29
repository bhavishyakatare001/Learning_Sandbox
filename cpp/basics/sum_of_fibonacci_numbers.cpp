#include <iostream>
using namespace std;

int main() {
  int first = 0, second = 1, third = 0;
  int num;

  cout << "Enter a number \n";
  cin >> num;

  for (int i = 0; i <= num; i++) {

    third = first + second;

    first = second;
    second = third;
  }
  cout << "The Fibonaaci sum is " << third;

  return 0;
}