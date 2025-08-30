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
        string s;
        cin >> s;
        vector<int> v(26,0);
        for(int i=0;i<n;i++)
        {
            v[s[i]-'a']++;
        }
        int ans = 1;
        for(int i=0;i<26;i++)
        {
            if(v[i] > (n+1)/2)
            {
                ans = 2*v[i]-n;
                break;
            }
        }
        n%2 && ans == 0 ? cout << ans+1 << endl : cout << ans << endl;
    }
    return 0;
}