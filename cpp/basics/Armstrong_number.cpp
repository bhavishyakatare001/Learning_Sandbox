#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main () {
    int num;
    int origialnum;
    int lastdigit;
    int sum = 0;
    bool run = true;
    string approval;
    
    if (run){ 
    cout<<"Enter a number \n";
        cin>>num;
        origialnum = num;

    while ( num != 0 ){

        lastdigit = num % 10;
        sum += pow(lastdigit , 3);
        num /= 10;

    }
    if ( sum == origialnum ){
        cout<<"Armstrong number \n";
    } else { cout<<"Not an Armstrong number \n" ;}
    
    cout<<"Do you want to check another number ( yes or no ) ? \n ";
        cin>>approval; 

        run = ( approval == "yes" ) ? true : false;
}
    if (run == false) { cout << "Thank you \n";}
    
    return 0;
}