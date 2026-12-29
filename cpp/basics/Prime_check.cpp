#include <cmath>
#include <iostream>
#include <string>
using namespace std;

int main() {
  int num;
  bool isPrime = true;
  cout << "Enter a number \n ";
  cin >> num;

  if (num >= 0) {
  for (int i = 2; i <= sqrt(num); i++) {
    
    if (num % i == 0) {
      
      isPrime = false;
      
      break; // A break statement is necessary.. because if we find even 1 factor it is not prime
             
    } 
    else { isPrime = true; }
  
  }
  
  string result = (isPrime == true) ? "A Prime number" : "Not a Prime number";
  cout << result;
  
}
  else{ cout <<"Enter a valid value"; }

  return 0;
}