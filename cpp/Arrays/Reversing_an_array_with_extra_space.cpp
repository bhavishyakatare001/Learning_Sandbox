#include <iostream>
using namespace std;

// Forward Declarations 

void Reverse ( int arr1[] , int arr2[] , int size ){

    int j = 0;

// Loop for copying the array 

for ( int i = 0 ; i <size ; i++ ){

    j = size - i- 1;
   
    arr2[i] = arr1[j];

}       

// Loop to reassign the values 

for ( int i = 0 ; i < size ; i++){

    arr1[i] = arr2[i];

}

// Loop to display the reversed array 

for ( int i = 0 ; i < size ; i++ ){

    cout<<arr1[i]<< ",";

}

}


int main() {

// Variable declarations 
    int size = 0;

// Taking the inputs 

    cout<<"Enter the size of the array \n";
        cin>>size;

// Array declarations 

int arr1[size];
int arr2[size];

// Taking the elements of array 

for ( int i = 0 ; i < size ; i++ ){

    cout<<"Enter the "<< i <<" elements of the array \n ";
        cin>>arr1[i];

}

// Function Call

    Reverse ( arr1 , arr2 , size );


    return 0;
}