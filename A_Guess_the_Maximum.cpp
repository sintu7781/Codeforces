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
        int ans = 0;
        int mini = INT_MAX;
        for(int i=0;i<n-1;i++)
        {
            ans = max(a[i],a[i+1]);
            if(ans < mini) mini = ans;
        }
        cout << mini-1 << endl;
    }
    return 0;
}