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
        if(n%20 == 19)
        {
            int x = n/2 + 1;
            string s = to_string(x);
            string ans = "";
            ans.push_back(s[0]);
            int k = 0;
            for(int i=1;i<s.size();i++)
            {
                if(s[i] == '0')
                {
                    if(k%2 == 1) ans.push_back('5');
                    else ans.push_back('4');
                    k++;
                }
                else ans.push_back(s[i]);
            }
            int y = stoi(ans);
            cout << y << " " << n-y << endl;
        }
        else if(n%2 == 0) cout << n/2 << " " << n/2 << endl;
        else cout << n/2 + 1 << " " << n/2 << endl;
    }
    return 0;
}