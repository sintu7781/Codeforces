#include<bits/stdc++.h>
using namespace std;

bool isPowerOfTwo(long long int n)
{
    return (n > 0) && ((n & (n - 1)) == 0);
}

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int n;
        cin >> n;
        if(isPowerOfTwo(n)) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0 ;
}