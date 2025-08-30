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
        int count = 0;
        map<int,bool> visited;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            if(visited[a[i]]) count++;
            visited[a[i]] = true;
            //cout << count << " ";
        }
        if(count == 0) cout << n << endl;
        else if(count%2 == 0) cout << n-count << endl;
        else cout << n-count-1 << endl;
    }
    return 0;
}