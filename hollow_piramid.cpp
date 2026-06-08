#include <iostream>
using namespace std;
// cout << (i+j == n+1 ? "*" : " ");
int main() {
    int n=4;
    
    //Upper half 
    for(int i=0; i<n; i++) {
        //space 
        for(int j=0; j<n-i-1; j++) {
            cout << " ";
        }
        cout << "*";

        if(i != 0) {
            for(int j=0; j<2*i-1; j++) {
                //inner spaece 
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }
    
    //lower half
    for(int i=0; i<n-1; i++) {
        //space 
        for(int j=0; j<i+1; j++) {
            cout << " ";
        }
        cout << "*";
        
        if(i != n-2) {
            //inner space 
        for(int j=0; j<2*(n-i)-5; j++) {   // 2*(n-i)-5 == 2*(n-i-2)-1
            cout << " ";
        }
        cout << "*";
     }
     cout << endl;
    }
    return 0;
}


