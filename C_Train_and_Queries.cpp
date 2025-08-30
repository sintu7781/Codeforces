#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k;
        cin >> n >> k;
        int u[n];
        map<int,vector<int>> m;
        for(int i=0;i<n;i++) 
        {
            cin >> u[i];
            vector<int> &v = m[u[i]];
            v.push_back(i);
            m[u[i]] = v;
        }
        while(k--)
        {
            int a,b;
            cin >> a >> b;
            if(m.find(a) == m.end() || m.find(b) == m.end()) cout << "NO\n";
            else if(m[a][0] < m[b][m[b].size()-1]) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}