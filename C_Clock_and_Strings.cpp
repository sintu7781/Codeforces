#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a,b,c,d;
        cin >> a >> b >> c >> d;
        vector<int> v;
        int x = min(a,b);
        int y = max(a,b);
        int count = 0;
        for(int i=x;i<=y;i++) v.push_back(i);
        for(auto i:v)
        {
            if(i == c) count++;
            if(i == d) count++;
        }
        if(count == 1) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}