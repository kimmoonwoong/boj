#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n, m; cin >> n >> m;
    
    vector<set<int>> edge(n + 1);
    
    
    for(int i = 0;i<m;i++){
        int a, b; cin >> a >> b;
        edge[a].insert(b);
        edge[b].insert(a);
    }
    
    for(int i = 2;i<=n;i++){
        if(*edge[i].begin() > i)
        {
            cout << "NO";
            return 0;
        }
    }
    
    cout << "YES";
    return 0;
}