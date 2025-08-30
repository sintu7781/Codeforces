#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        if(n > 1099) {
            cout << "YES\n";
            continue;
        }
        bool flag = false;
        for (int i = 0; i < 11;i++) {
            if(i*111 > n)
                break;
            if((n-(i*111))%11 == 0) {
                flag = true;
                break;
            }
        }
        cout << (flag ? "YES\n" : "NO\n");
    }
    return 0;
}