#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int a,b,c;
        cin >> a >> b >> c;
        int ans = b-c;
        if(ans < 0)
        {
            ans = (-1) * ans;
        }
        ans = ans + c-1;
        if(a - 1 < ans) cout << "1\n";
        else if(a-1 > ans) cout << "2\n";
        else cout << "3\n";
    }
    return 0 ;
}