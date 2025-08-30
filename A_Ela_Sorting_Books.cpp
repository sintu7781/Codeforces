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
        string s;
        cin >> s;
        vector<int> v(26,0);
        for(int i=0;i<n;i++)
        {
            v[int(s[i]) - 97]++;
        }
        //for(int i=0;i<26;i++) cout << v[i] << " ";
        int l = k;
        string ans = "";
        while(l)
        {
            int size = ans.size();
            for(int i=0;i<n/k;i++)
            {
                if(v[i] == 0) 
                {
                    ans.push_back(char(i+97));
                    break;
                }
                else v[i]--;
            }
            if(size == ans.size()) ans.push_back(char((n/k)+97));
            l--;
        }
        cout << ans << endl;
    }
    return 0;
}