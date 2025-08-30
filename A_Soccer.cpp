#include<bits/stdc++.h>
using namespace std;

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
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        if((x1 == max(x1,y1) && y2 == max(x2,y2)) || (y1 == max(x1,y1) && x2 == max(x2,y2)))
            cout << "NO\n";
        else
            cout << "YES\n";
    }
    return 0;
}