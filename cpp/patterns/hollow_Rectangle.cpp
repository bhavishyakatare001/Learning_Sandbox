#include <iostream>
using namespace std;

int main () {

    int num;
    cout<<"Enter the number \n";
        cin>>num;

        for ( int i = 1 ; i <= num ; i++ ){ 
            cout<<"*";

            for ( int j = 0 ; j <= num - 1 ; j++ ){
                
                if( i == 1 || i == num ) { cout<<"*";  } 
                else { cout<<" "; } 

            }

            cout<<"*"<<endl;
            
        }


    return 0;
}