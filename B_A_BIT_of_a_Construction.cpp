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
        if(n == 1) cout << k << endl;
        else if(n == 2 && k == 5) cout << k << " " << 0 << endl;
        else
        {
            int i = 0;
            int j = 0;
            while(true)
            {
                j = pow(2,i);
                if(j > k) break;
                i++;
            }
            i--;
            int ans = pow(2,i)-1;
            cout << fixed << setprecision(10) << ans << " " << k - ans << " ";
            for(int l=2;l<n;l++) cout << 0 << " ";
            cout << endl;
        }
    }
    return 0;
}