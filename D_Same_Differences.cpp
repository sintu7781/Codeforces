#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        unordered_map<long long, long long> m;
        long long ans = 0;
        for(int i=0;i<n;i++)
        {
            int a;
            cin >> a;
            ans += m[a-i];
            m[a-i]++;
        }
        cout << ans << endl;
    }
    return 0 ;
}