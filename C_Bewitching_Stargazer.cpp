#include <bits/stdc++.h>
using namespace std;

void solve(long long l, long long r, long long k, long long &ans)
{
    if (l == r)
        return;
    long long m = (l + r) / 2;
    if ((r - l + 1) & 1)
    {
        ans += m;
        if(m-1-l+1 >= k) solve(l, m - 1, k, ans);
        if(r-m >= k) solve(m + 1, r, k, ans);
    }
    else
    {
        if(m-l+1 >= k) solve(l, m, k, ans);
        if(r-m >= k) solve(m + 1, r, k, ans);
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        long long lucky_value = 0;
        // if(k == 1) {
        //     lucky_value = (n * (n + 1)) / 2;
        //     cout << lucky_value << endl;
        //     continue;
        // }
        solve(1, n, k, lucky_value);
        cout << lucky_value << endl;
        // if(n&1) {
        //     long long lucky_value = (n+1)/2;
        //     long long x = lucky_value / 2;
        //     while(n >= k) {
        //         long long m = (n + 1) / 2;
        //         if((n+1)&1) {
        //         lucky_value += x;
        //         lucky_value *= 2;
        //         }
        //         n /= 2;
        //     }
        //     cout << lucky_value << endl;
        // } else
        //     cout << 0 << endl;
    }
    return 0;
}
