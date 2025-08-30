#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int a[n];
        a[0] = 0;
        bool flag = true;
        map<int,bool> visited;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            if(visited[a[i]] == true)
            {
                flag = false;
            }
            visited[a[i]] = true;
        }
        if(flag) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}