#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n,c,d;
        cin >> n >> c >> d;
        long long m = n*n;
        long long b[m],a[m];
        for(int i=0;i<m;i++) cin >> b[i];
        sort(b,b+m);
        a[0] = b[0];
        for(int i=1;i<n;i++)
        {
            a[i] = a[i-1] + d;
        }
        for(int i=n;i<m;i++)
        {
            a[i] = a[i-n]+c;
        }
        sort(a,a+m);
        bool flag = true;
        for(int i=0;i<m;i++)
        {
            if(a[i] != b[i])
            {
                flag = false;
                break;
            }
        }
        flag ? cout << "YES\n" : cout << "NO\n";
    }
    return 0;
}