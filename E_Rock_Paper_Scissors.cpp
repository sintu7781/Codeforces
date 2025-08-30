#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    int a1, a2, a3;
    int b1, b2, b3;
    cin >> n;
    cin >> a1 >> a2 >> a3;
    cin >> b1 >> b2 >> b3;
    int ans2 = min(a1, b2) + min(a2, b3) + min(a3, b1);
    int ans1 = 0;
    if (a1 > b1 + b3)
        ans1 = a1 - (b1 + b3);
    if(a2 > b2+b1)
        ans1 = a2 - (b2 + b1);
    if(a3 > b3+b2)
        ans1 = a3 - (b2 + b3);
    cout << ans1 << " " << ans2;
    return 0;
}