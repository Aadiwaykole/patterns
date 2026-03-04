#include <iostream>
using namespace std;

int main(){
    int row, col;

    // for(row=1; row<=5; row++){

    //     for(col=1; col<=5; col++){
    //         cout << "*aadi  ";
    //     }
    //     cout << endl;
    // }

    // for(row=1; row<=4; row++){

    //     for(col=1; col<=5; col++){
    //         cout << "10 ";
    //     }
    //     cout << endl;
    // }


    // for(row=1; row<=5; row++){

    //     for(col=1; col<=5; col++){
    //         cout << row<<" ";
    //     }
    //     cout << endl;


    // }


    // using column as reference

    // for(row=5; row>0; row--){
        

    //     for(col=5; col>=1; col--){
    //         cout << row<<" ";
    //     }
    //     cout << endl;
    // }

    // for(row=1; row<=5; row++){
        

    //     for(col=5; col>=1; col--){
    //         cout << row<<" ";
    //     }
    //     cout << endl;
    // }
    // cout<<(int)'a'<<endl;

    //print abcde

    // for(row=1; row<=5; row++){
        
        char name = 'a'+row-1;
        for(col=1; col<=5; col++){
            cout << name<<" ";  
        }
        cout << endl;
    }
    
}

