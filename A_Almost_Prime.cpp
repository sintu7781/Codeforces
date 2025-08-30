#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int prime[n];
    int k = 0;
    bool x = true;
    for(int i=2;i<=n;i++)
    {
        x = true;
        for(int j=2;j<i;j++)
        {
            if(i%j == 0)
            {
                x = false;
                break;
            }
        }
        if(x) prime[k++] = i;
    }
    int ans = 0;
    for(int i=6;i<=n;i++)
    {
        int count = 0;
        for(int j=0;j<k;j++)
        {
            if(i%prime[j] == 0) count++;
            if(count > 2) break;
        }
        if(count == 2) ans++;
    }
    cout << ans;
    return 0 ;
}   