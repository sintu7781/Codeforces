#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[300001];
        cin >> n;
        int max = -1;
        bool x = false;
        int index = -1;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        for(int i=2;i<n;i++)
        {
            if((a[i] > a[i-1] || a[i] > a[i+1]) && a[i] > max)
            {
                max = a[i];
                index = i;
            }
        }
        if(a[1] > max && a[2] < a[1])
        {
            max = a[1];
            index = 1;
        }
        if(a[n] > max && a[n] > a[n-1])
        {
            max = a[n];
            index = n;
        }
        for(int i=1;i<=n;i++)
        {
            if(a[i] < max)
            {
                x = true;
                break;
            }
        }
        if(x) cout << index << endl;
        else cout << "-1\n";
    }
    return 0 ;
}