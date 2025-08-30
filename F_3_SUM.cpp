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
        vector<int> v(10,0);
        for (int i = 0; i < n;i++)
        {
            int x;
            cin >> x;
            v[x % 10]++;
        }
        bool flag = false;
        for (int i = 0; i < 10;i++)
        {
            if(v[i] > 0)
            {
                int x = v[i];
                v[i]--;
                for (int j = 0; j < 10;j++)
                {
                    if(v[j] > 0)
                    {
                        int y = v[j];
                        v[j]--;
                        for (int k = 1; k < 10;k++)
                        {
                            if(v[k] > 0)
                            {
                                if((i+j+k)%10 == 3)
                                {
                                    flag = true;
                                    break;
                                }
                            }
                        }
                        v[j] = y;
                    }
                    if(flag)
                        break;
                }
                v[i] = x;
            }
            if(flag)
                break;
        }
        if(flag)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}