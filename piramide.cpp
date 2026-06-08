#include <iostream>
using namespace std;

int main() {
    int n=4;

    for(int i=0; i<n; i++) {
        
        //space 
        for(int j=0; j<n-i-1; j++) 
            cout << " ";

        //left side triangle
        for(int j=0; j<i+1; j++)
            cout << "* ";

        //right sied triangle
        for(int j=0; j>0; j--) 
            cout << "* ";

        cout << endl;
    }
    return 0;
}