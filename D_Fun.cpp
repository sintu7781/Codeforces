#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        ll n, x;
        cin >> n >> x;
        ll ans = 0;
        for (ll i = 1; i <= x - 2;i++) {
            for (ll j = 1; j <= x - 2;j++) {
                ll c1 = ((n - (i * j))/ (i + j));
                ll c2 = x - i - j;
                if(c1 <= 0 || c2 <= 0)
                    break;
                if(i+j+c1 <= x)
                    ans += c1;
                else if((i*j)+(i*c2)+(j*c2) <= n)
                    ans += c2;
                else
                    break;
            }
        }
        cout << ans << endl;
    }

    return 0;
}