#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,t;
    cin >> n >> t;
    if(t == 10 && n == 1) cout << -1;
    else
    {
        if(t != 10)
        {
            for(int i=0;i<n;i++) cout << t;
        }
        else
        {
            cout << t;
            for(int i=2;i<n;i++) cout << 0;
        }
    }
    return 0;
}