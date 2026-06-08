#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int len = sizeof(arr)/sizeof(arr[0]);
    int n=2;
    
    for(int i=0; i<len; i++) {
        int j = (i+n) % len;

        cout << arr[j] << '\t';
    }
    
    return 0;
}