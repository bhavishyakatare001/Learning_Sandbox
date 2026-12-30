#include <iostream>
using namespace std;

//  Forward declarations 

int factorial ( int num );
int diffrence ( int num1 , int num2 );
float calculate ( int fac1 , int fac2 , int diff);


int main () {

// Variable Declarations 
    int num;
    int select;
    int fac1 = 0;
    int fac2 = 0;
    int diff = 0;
    float coefficient = 0;
//  Taking input from the user 
    
    cout<<"Enter the choices 'n' \n";
        cin>>num;
    cout<<"Enter the number of selections 'r' \n";
        cin>>select;
    \
    if (num < 0 || select < 0 || select > num) {

    cout << "Invalid input!";
    return 0;
}
// Function calls 

    fac1 = factorial ( num );
    fac2 = factorial ( select );
    diff = diffrence ( num , select);
    coefficient = calculate ( fac1 , fac2 , diff);

//Displaying the results 

cout<<"The binomial coefficient is "<<coefficient<<endl;

    return 0;
}

// Calculates the factorials 

int factorial ( int num1 ){

    if ( num1 <= 1) { return num1; }

return num1 * factorial (num1-1);

}

// Calculates the diffrence and returns factorial of it 

int diffrence ( int num1 , int num2 ) {

int diff = 0;
int inter = num1 - num2;

diff = factorial (inter);

    return diff;
}

// Calculates the Coefficient 

float calculate ( int fac1 , int fac2 , int diff ){

    float coefficient = 0;
    
    coefficient = (float) fac1 / ( fac2 * (diff) );

return coefficient;    
}










