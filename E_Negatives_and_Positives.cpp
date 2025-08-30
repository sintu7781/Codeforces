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
        long long a[n];
        int count = 0;
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++)
        {
            if(a[i] < 0)
            {
                if(i != 0 && i != n-1)
                {
                    if(a[i-1] != 0 && a[i+1] != 0) count++;
                }
                else if(i == 0)
                {
                    if(a[i+1] != 0) count++;
                }
                else if(i == n-1)
                {
                    if(a[i-1] != 0) count++;
                }

            }
            a[i] = abs(a[i]);
        }
        long long sum = 0;
        sort(a,a+n);
        for(int i=0;i<n;i++) sum += a[i];
        if(count%2 != 0) sum -= 2*a[0];
        cout << sum << endl;
    }
    return 0;
}