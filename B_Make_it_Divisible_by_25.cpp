#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n;
        cin >> n;
        string s = to_string(n);
        int count  = 0;
        int x = s.size();
        int a = 0;
        int b = 0;
        for(int i=x-1;i>=0;i--)
        {
            if(s[i] == '0')
            {
                a = i;
                break;
            }
        }
        for(int i=x-1;i>=0;i--)
        {
            if(s[i] == '5')
            {
                b = i;
                break;
            }
        }
        count = x-a-1;
        int ans = x-b-1;
        for(int i=a-1;i>=0;i--)
        {
            if(s[i] == '0' || s[i] == '5') break;
            count++;
        }
        for(int i=b-1;i>=0;i--)
        {
            if(s[i] == '2' || s[i] == '7') break;
            ans++;
        }
        cout << min(count,ans) << endl;
    }
    return 0;
}