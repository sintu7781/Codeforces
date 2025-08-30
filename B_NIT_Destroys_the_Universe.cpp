#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[100001];
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        int l = 0;
        int r = 0;
        for(int i=0;i<n;i++)
        {
            if(a[i] != 0)
            {
                l = i+1;
                break;
            }
        }
        if(l != 0)
        {
            for(int i=n-1;i>=l-1;i--)
            {
                if(a[i] != 0)
                {
                    r = i+1;
                    break;
                }
            }
        }
        if(l == 0) cout << "0\n";
        else if(l == r) cout << "1\n";
        else
        {
            bool flag = false;
            for(int i=l;i<r;i++)
            {
                if(a[i] == 0) flag = true;
            }
            if(flag) cout << "2\n";
            else cout << "1\n";
        }
    }
    return 0 ;
}