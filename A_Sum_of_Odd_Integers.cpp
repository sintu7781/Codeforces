#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n,k;
        cin >> n >> k;
        if(k == 1 && n%2 == 0) cout << "NO\n";
        else if(k == 1 && n%2 != 0) cout << "YES\n";
        else if(n <= k || (n%2 == 0 && k%2 != 0)) cout << "NO\n";
        else
        {
            if((n-k*k)%2 == 0 && n-k*k >= 0) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}