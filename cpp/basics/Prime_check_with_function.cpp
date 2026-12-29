#include <iostream>
using namespace std;

// Forward declartions

bool CheckIfPrime(int num , int i );

int main() {

  // Variable Declarations
  int num;
  bool isprime = false;

  // Taking input from the user

  cout << "Enter the number to check \n";
  cin >> num;

  if (num <= 1) {

    cout << "The number " << num << " is not a prime number \n";

  } else {

    isprime = CheckIfPrime(num , 2);
  }
  if (isprime) {
    cout << "The number " << num << " is a prime number \n";
  } else {

    cout << "The number " << num << " is not a prime number \n";
  }

  return 0;
}

bool CheckIfPrime(int num, int i) {

  // Base condition 1: Divisor found
  if (num % i == 0) {
    return false;
  }

  // Base condition 2: Crossed square root
  if (i * i > num) {
    return true;
  }

  // Recursive call
  return CheckIfPrime(num, i + 1);
}