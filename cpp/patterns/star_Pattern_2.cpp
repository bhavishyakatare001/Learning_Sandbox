#include <iostream>
using namespace std;

int main () {
    int num;
    cout<<"Enter the value of number \n";
        cin>>num;

    for ( int i = 0 ; i <= num; i++ ){
        for ( int j = 4; j >= i ; j-- ){

            cout<< '*'<< " ";

        }
            cout<<endl; 
    }

    return 0;
}

/*

#include <iostream>
using namespace std;

int main () {
    int num;
    cout<<"Enter the value of number \n";
        cin>>num;

    for ( int i = 1 ; i <= num; i++ ){
        for ( int j = 1; j <= ( num-i+1 ) ; j++ ){

            cout<< '*'<< " ";

        }
            cout<<endl; 
    }

    return 0;
}
*/