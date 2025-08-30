#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m,f[51];
    cin >> n >> m;
    for(int i=0;i<m;i++)
    {
        cin >> f[i];
    }
    sort(f,f+m);
    int ans = 1001;
    for(int i=0;i<m-n+1;i++)
    {
        int x = f[i+n-1] - f[i];
        if(x < ans)
            ans = x;
    }
    cout << ans;
    return 0 ;
}