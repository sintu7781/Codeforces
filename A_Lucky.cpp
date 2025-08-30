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
        int sum1 = 0, sum2 = 0;
        for(int i=0;i<3;i++)
        {
            sum1 += int(s[i]);
            sum2 += int(s[5-i]);
        }
        if(sum1 == sum2) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}