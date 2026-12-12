#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;

long long gcd(long long a, long long b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}
bool isSquare(long long x)
{
    long long root = sqrtl((long double)x);

    while (root > x / root)
        root--;

    while (root + 1 <= x / (root + 1))
        root++;

    return root * root == x;
}

int main() 
{
    int n; cin >> n;
    vector<long long> arr(n);
    vector<long long> sortArr(n);
    for(int i = 0;i<n;i++){
        cin >> arr[i];
        sortArr[i] = arr[i];
    }

    sort(sortArr.begin(), sortArr.end());

    for (int i = 0; i < n; i++)
    {
        long long a = arr[i];
        long long b = sortArr[i];

        long long g = gcd(a, b);

        if (!isSquare(a / g) || !isSquare(b / g))
        {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";
    return 0;
}