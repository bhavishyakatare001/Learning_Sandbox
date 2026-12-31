#include <iostream>
using namespace std;

int main () {

//  Variable declarations 

    int largest = 0;
    int second = 0;
    int len = 0;
    int temp = 0;

//  Creating an Array 

    int numbers [5] = { 7 , 8 , 9 , 10 , 11};
 
    len = sizeof( numbers ) / sizeof( int );

// Loop for comparison 

    for( int i = 0 ; i < len -1  ; i++ ){

        largest = numbers[i];
        second = numbers[ i+1 ];

        if ( largest < second ){

            temp = largest;
            largest = second;
            second = temp;

        }


    }  

    cout<<"The largest element in the array is "<<largest<<endl;

return 0;
}
