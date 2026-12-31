#include <iostream>
using namespace std;

void function1(int arr []){

    int size = sizeof(arr) / sizeof(int);

    for ( int i =  0 ; i <size ; i++ ){

        cout<<arr[i]<<endl;

    }

}

void function2 (int arr [] , int size){

    for ( int i =  0 ; i <size ; i++ ){

        cout<<arr[i]<<endl;

    }

}



int main () {

    int arr[] ={ 10 , 20 , 30 , 40 , 50 , 60};

    int size = sizeof(arr) / sizeof(int); // size is 6 

    function1 (arr);
    function2 ( arr , size);    


    return 0;
}