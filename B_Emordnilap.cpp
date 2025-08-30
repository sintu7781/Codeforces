#include<bits/stdc++.h>
using namespace std;

long long factorial(long long n)
{
    if(n == 1) return 1;
    if(n == 2) return 2;
    return n * factorial(n-1)%1000000007;
}

int main()
{
    int t;
    cin >> t;
    vector<long long> v;
    v.push_back(1);
    for(int i=1;i<100000;i++)
    {
        long long pro = ((v[i-1]%1000000007)*(i+1))%1000000007;
        v.push_back(pro);
    }
    while(t--)
    {
        long long n;
        cin >> n;
        if(n == 1) cout << 0 << endl;
        else
        {
            long long ans = (v[n-1]*(((n-1)*n)%1000000007))%1000000007;
            cout << ans << endl;
        }
    }
    return 0;
}