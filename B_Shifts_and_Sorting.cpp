#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        long long count1 = 0;
        long long ans = 0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i] == '1') count1++;
            else if(count1 != 0)
            {
                ans += count1+1;
            }
        }
        cout << ans << endl;
    }
    return 0;
}