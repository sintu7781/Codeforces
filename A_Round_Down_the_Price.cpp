#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int m;
        cin >> m;
        int ans;
        if(m >=2 && m <= 9)
        {
            ans = m-1;
        }
        else if(m >= 11 && m <= 99)
        {
            ans = m - 10;
        }
        else if(m >= 101 && m <= 999)
        {
            ans = m - 100;
        }
        else if(m >= 1001 && m <= 9999)
        {
            ans = m - 1000;
        }
        else if(m >= 10001 && m <= 99999)
        {
            ans = m - 10000;
        }
        else if(m >= 100001 && m <= 999999)
        {
            ans = m - 100000;
        }
        else if(m >= 1000001 && m <= 9999999)
        {
            ans = m - 1000000;
        }
        else if(m >= 10000001 && m <= 99999999)
        {
            ans = m - 10000000;
        }
        else if(m >= 100000001 && m <= 999999999)
        {
            ans = m - 100000000;
        }
        else 
        {
            ans = 0;
        }
        cout << ans << endl;
    }
    return 0 ;
}