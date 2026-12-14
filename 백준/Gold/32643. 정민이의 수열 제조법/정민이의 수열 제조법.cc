#include <iostream>
#include <vector>
#include <cmath>
#define ll long long
using namespace std;

ll ans[5000001];
ll arr[5000001];
int main(void)
{
    ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int n, m; cin >> n >> m;
    

    for(int i = 2;i<=sqrt(n);i++){
        if(arr[i])
            continue;
        for(int j = i *i; j<=n;j+=i){
            arr[j] = 1;
        }
    }
    
    for(int i = 1;i<=n;i++){
        if(!arr[i]){
            ans[i] = 1;
        }
    }
    
    for(int i = 1;i<=n;i++){
        ans[i] += ans[i - 1];
    }
    
    
    
    for(int i = 0;i<m;i++){
        int a,b; cin >> a >> b;
        cout << ans[b] - ans[a - 1] << "\n";
    }
    return 0;
}
