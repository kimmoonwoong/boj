#include <iostream>
#include <vector>
#include <algorithm>
#define pii pair<int, int>
#define ll long long
using namespace std;

bool cmp(int a, int b) {
    return a > b;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int n; cin >> n;
    int k; cin >> k;
    vector<int> arr(n);
    arr[0] = k;
    for (int i = 1; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end(), cmp);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == k) {
            cout << i + 1;
        }
    }
}