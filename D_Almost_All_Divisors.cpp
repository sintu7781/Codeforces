#include<bits/stdc++.h>
using namespace std;

vector<long long> divisor(long long ans)
{
    vector<long long> v;
    for(int i=2;i<=sqrt(ans);i++)
    {
        if(ans%i == 0)
        {
            v.push_back(i);
            if(i != sqrt(ans)) v.push_back(ans/i);
        }
    }
    return v;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n;
        cin >> n;
        long long a[n];
        for(int i=0;i<n;i++) cin >> a[i];
        sort(a,a+n);
        long long ans = a[0] * a[n-1];
        vector<long long> v = divisor(ans);
        sort(v.begin(),v.end());
        bool flag = true;
        for(int i=0;i<n;i++)
        {
            if(a[i] != v[i])
            {
                flag = false;
                break;
            }
        }
        if(!flag) cout << "-1\n";
        else cout << ans << endl;
    }
    return 0;
}