#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> arr(n);
    vector<int> arrA(n);
    for(int i = 0;i<n;i++)
    {
        int k; cin >> k;
        k--;
        arr[k]++;
        arrA[i] = k;
    }
    int idx = 0;
    for(int i = 1;i<n;i++){
        if(arr[i] > arr[0])
        {
            idx = i;
        }
    }
    
    if(idx == 0 && arr[0] >= (int)ceil((double)n / 2))
    {
        cout << 0;
        return 0;
    }
    
    fill(arr.begin(), arr.end(), 0);
    arr[arrA[0]]++;
    int maxs = 1;
    for(int i =1;i<n;i++){
        arr[arrA[i]]++;
        if(maxs <= arr[arrA[i]]){
            if(arrA[i] == 0 && arr[0] >= (int)ceil((double)(i + 1) / 2))
            {
                cout << 1;
                return 0;
            }
            else{
                maxs = arr[arrA[i]];    
            }
        }
    }
    
    fill(arr.begin(), arr.end(), 0);
    arr[arrA[n - 1]]++;
    maxs = 1;
    for(int i =n - 2; i>=0; i--){
        arr[arrA[i]]++;
        if(maxs <= arr[arrA[i]]){
            if(arrA[i] == 0 && arr[0] >= (int)ceil((double)(n - i) / 2))
            {
                cout << 1;
                return 0;
            }
            else{
                maxs = arr[arrA[i]];    
            }
        }
    }
    
    cout << 2;
    return 0;
}