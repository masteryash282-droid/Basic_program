#include <iostream>
using namespace std;

int main() {
        int n=4;
        static char ch = 'A';

        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                
                if(i>j) cout << " ";
                else cout << i+1;

                cout << " ";
            }
            cout << endl;
        }
    return 0;
}