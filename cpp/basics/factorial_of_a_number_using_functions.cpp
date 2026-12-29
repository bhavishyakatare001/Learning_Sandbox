#include <iostream>
using namespace std;

int factorial ( int ); //forward declaration
int main () {

// Variable declaration
    int num;
    int result = 0 ;

// Taking input 
    cout<<"Enter the number whose factorial you want to find \n";
        cin>>num;

//Checking for edge cases

        if ( num == 0 ){
            
            cout<<"Factorial of zero is one ";

            
        }
        else if ( num > 0 ){
            
            result = factorial(num);
            cout<<"The factorial of the number "<<num<<" is "<<result;
        }
        else {
            cout<<"This program is for calculation of factorials of positive integers \n";
        }

        return 0;
}

int factorial( int num ){
    
    if ( num < 1 ){

        return 1;
    }

   
    return num * factorial( num-1 );
}