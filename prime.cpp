#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    if(n <= 0) {
        cout << "Enter Natural positive Number";
        return 0;
    }
    
    bool isPrime = true;
    
    for(int i=2; i*i<=n; i++) {
        if(n%i == 0) {
            isPrime = false;
            break;
        }
    }
    
    if(isPrime) {
        cout << "Number is prime : " << n;
    } else {
        cout << "Number is Not prime : " << n;
    }
    return 0;
}
