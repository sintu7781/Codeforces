#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int max_val = 0;
        int ans1 = -1;
        int ans2 = -1;
        int ans3 = -1;
        int ans4 = -1;
        bool flag1 = false;
        bool flag2 = false;
        map<int, int> m;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (m[x] == 1)
            {
                if (max_val != 0)
                {
                    flag1 = true;
                    ans1 = max_val;
                    ans2 = max_val;
                    ans3 = x;
                    ans4 = x;
                }
                else if (!flag1)
                    max_val = max(max_val, x);
            }
            if (m[x] == 3)
            {
                flag2 = true;
                ans1 = x;
                ans2 = x;
                ans3 = x;
                ans4 = x;
            }
            m[x]++;
        }
        if (flag1 || flag2)
        {
            cout << ans1 << " " << ans2 << " " << ans3 << " " << ans4 << endl;
            continue;
        }
        auto it = m.begin();
        if((*it).first == max_val && (*it).second == 2)
            it++;
        int prev = (*it).first;
        it++;
        for(auto i=it;i!=m.end();i++)
        {
            if((*i).first == max_val && (*i).second == 2)
                i++;
            if (((*i).first-prev) < 2 * max_val)
            {
                ans1 = max_val;
                ans2 = max_val;
                ans3 = (*i).first;
                ans4 = prev;
                break;
            }
            prev = (*i).first;
        }
        if (ans1 == -1)
        {
            cout << "-1\n";
            continue;
        }
        cout << ans1 << " " << ans2 << " " << ans3 << " " << ans4 << endl;
    }
    return 0;
}