#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;
        int a[n];
        vector<int> v(m,0);
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            v[a[i]%m]++;
        }
        int ans = 0;
        if(m%2 == 0 && v[m/2] > 0) ans++;
        if(v[0] > 0) ans++;

        int s = 1;
        int e = m-1;

        while(s < e)
        {
            if(v[s] > 0 && v[e] == 0) ans += v[s];
            else if(v[s] == 0 && v[e] > 0) ans += v[e];
            else if(v[s] > 0 && v[e] > 0)
            {
                if(abs(v[e]-v[s]) > 1)
                {
                    ans += abs(v[s]-v[e])-1;
                }
                ans++;
            }
            s++;
            e--;
        }
        cout << ans << endl;
    }
    return 0;
}