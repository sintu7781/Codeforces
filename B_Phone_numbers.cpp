#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    string ans = "";
    bool flag = false;
    if (n % 2 != 0)
    {
        flag = true;
        ans.push_back(s[0]);
        ans.push_back(s[1]);
        ans.push_back(s[2]);
        if (n != 3)
            ans.push_back('-');
    }
    int i = 0;
    if (flag)
        i = 3;
    int j = 0;
    for (; i < n; i++)
    {
        if (j == 2)
        {
            ans.push_back('-');
            j = 0;
        }
        ans.push_back(s[i]);

        j++;
    }
    cout << ans;
    return 0;
}