#include <iostream>
using namespace std;

int main () {

    int a = 10;

//Declaring the refrence variable

int &ref = a; 

cout<<ref<<endl; // Displays the value stored in it 

cout<<&ref<<endl; // Displays the address stored in it 


    return 0;
}