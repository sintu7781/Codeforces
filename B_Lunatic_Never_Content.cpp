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
        int a[n];
        for(int i=0;i<n;i++) cin >> a[i];
        if(n == 1) cout << "0\n";
        else if(n == 2) cout << abs(a[0]-a[1]) << endl;
        else
        {
            int ans = abs(a[0]-a[n-1]);
            int i = 1;
            int j = n-2;
            while(i<j)
            {
                if(abs(a[i]-a[j]) != 0)
                    ans = gcd(abs(a[i]-a[j]),ans);
                i++;
                j--;
            }
            //if(ans == INT_MAX) cout << "0\n";
            cout << ans << endl;
        }
    }
    return 0;
}  