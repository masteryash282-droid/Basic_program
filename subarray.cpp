//   Kadane's Algorithms
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    int maxSum = INT_MIN, currSum = 0;
    
    for(int st=0; st<n; st++) {
            currSum += arr[st];
            maxSum = max(currSum, maxSum);
            if(currSum < 0) {
                currSum = 0;
            }
    }
    cout << "max subarry : " << maxSum;
    return 0;
}

//     /* method 2: Brute Force */

//    int maxs = 0;
//    for(int i=0; i<n; i++) {
//        int cs = 0; 
//         for(int j=i; j<n; j++) {
//             cs += arr[j];
//             maxs = max(cs, max);
//         }
//    }
