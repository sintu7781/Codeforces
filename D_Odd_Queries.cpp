#include<bits/stdc++.h>
using namespace std;

const int N = 2e+5;
long long int a[N],sum[N];

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        sum[0] = 0;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            sum[i] = sum[i-1] + a[i];
        }
        long long int totalSum = sum[n];
        while(q--)
        {
            int l,r,k;
            cin >> l >> r >> k;
            long long int ans = sum[r] - sum[l-1];
            long long int total = totalSum - ans + ((r-l+1)*k);
            if(total%2 != 0) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0 ;
}