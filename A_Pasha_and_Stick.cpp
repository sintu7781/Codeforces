#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int m = n / 2;
    if(n < 6 || n&1) {
        cout << 0;
    }
    else if(m&1) {
        cout << m / 2;
    } else {
        cout << m / 2 - 1;
    }
    return 0;
}