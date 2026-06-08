#include <iostream>
using namespace std;

//This code is valide for both ever or odd array number

int search_binary(int arr[], int n, int key){
    int low = 0, high = n-1;
    
    while(low <= high) {
        int mid = low + (high - low)/2;     // (l + h)/2 == l + (h - l)/2 
                                            // we not use of first tearm, because (l + h)/2 is the bothe are 'l' & 'h'
                                            //  integer, while l & h are max of integer it become invalid
        if(arr[mid] == key) 
            return mid;
        
        else if(arr[mid] < key) 
            low = mid + 1;
            
        else 
            high = mid -1;
    }
    return -1;
}

int main()  {
    int n=7, target=12;
    int arr[n]={-1,0,3,4,6,7,12};
    
    cout << search_binary(arr, n, target);
    return 0;
}

// Recursive Binary Search

// int binarySearch(int arr[], int low, int high, int key) {
//     if (low > high)
//         return -1;  // Not found

//     int mid = low + (high - low) / 2;

//     if (arr[mid] == key)
//         return mid;

//     if (arr[mid] > key)
//         return binarySearch(arr, low, mid - 1, key);

//     return binarySearch(arr, mid + 1, high, key);
// }