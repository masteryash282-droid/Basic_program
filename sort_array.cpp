#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {4, 1, 7, 3, 2, 8, 9};
    
    for(int i=0; i<v.size(); i++) {
        for(int j=i+1; j<v.size(); j++) {

            if(v[i] > v[j]) {
                int temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }
    
    for(int vec: v) {
        cout << vec << '\t';
    }
    return 0;
}