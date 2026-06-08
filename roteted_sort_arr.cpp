    #include <iostream>
    using namespace std;
    
    int main() {
        int arr[] = {3, 4, 5, 6, 7, 0, 1, 2};
        int n = sizeof(arr)/sizeof(arr[0]);
        int st = 0, end = n-1;
        int target = 0;
        
        while(st <= end) {
            int mid = st + (end - st)/2;
            
            if(arr[mid] == target) {
                cout << mid;
                return 0;
            }
            
            if(arr[st] <= arr[mid]) {
                
                if(arr[st] <= target && arr[mid] >= target){
                    end = mid - 1;
                } else {
                    st = mid + 1;
                }
            }
            
            else {
                if(arr[mid] <= target && arr[end] >= target) {
                    st = mid + 1;
                } else {
                    end = mid -1;
                }
            }
        }
                cout << -1;
        return 0;
    }