#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    //cout << 2114 % 24 << " ";
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        int a[n];
        for (int i = 0; i < n;i++)
            cin >> a[i];
        int ans = -1;
        int x = -1;
        while(k > 0)
        {
            for (int i = 0; i < n-1;i++)
            {
                if(a[i] < a[i+1])
                {
                    if(i == 0)
                    {
                        k -= a[i + 1] - a[i];
                        a[i] = a[i + 1];
                        ans = i + 1;
                        break;
                    }
                    else
                    {
                        if(a[i] == min(a[i+1],a[i-1]))
                        {
                            a[i]++;
                            k--;
                            ans = i + 1;
                            break;
                        }
                        else if(a[i-1] < a[i+1])
                        {
                            k -= min(a[i + 1], a[i - 1])-a[i]+1;
                            a[i] = min(a[i + 1], a[i - 1])+1;
                            ans = i + 1;
                            break;
                        }
                        else
                        {
                            k -= min(a[i + 1], a[i - 1])-a[i];
                            a[i] = min(a[i + 1], a[i - 1]);
                            ans = i + 1;
                            break;
                        }
                    }
                }
                
            }
            //cout << ans << " " << k << endl;
            if(ans == x)
            {
                ans = -1;
                break;
            }
            x = ans;
        }
        cout << ans << endl;
    }
    return 0;
}