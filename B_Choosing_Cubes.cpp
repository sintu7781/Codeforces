#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,f,k;
        cin >> n >> f >> k;
        vector<int> a;
        for(int i=0;i<n;i++)
        {
            int x;
            cin >> x;
            a.push_back(x);
        }
        int y = a[f-1];
        sort(a.rbegin(),a.rend());
        int s = -1;
        int e = -1;
        for(int i=0;i<n;i++)
        {
            if(a[i] == y)
            {
                s = i+1;
                break;
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            if(a[i] == y)
            {
                e = i+1;
                break;
            }
        }
        if(k >= e && k >= s) cout << "YES\n";
        else if(k < e && k < s) cout << "NO\n";
        else cout << "MAYBE" << endl;
    }
    return 0;
}