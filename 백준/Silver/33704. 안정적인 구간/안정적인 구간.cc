#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> arr(n);
    for(int i = 0;i<n;i++){
        cin >> arr[i];
    }
    if(n >= 3)
    {
        cout << "YES";
        return 0;
    }
    for(int i =0;i<n - 1;i++){
        if(arr[i] <= arr[i + 1])
        {
            cout << "YES";
            return 0;
        }
    }
    
    cout << "NO";
    return 0;
}