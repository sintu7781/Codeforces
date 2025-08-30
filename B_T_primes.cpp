#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
            
        }
    }
    return true;
}

int main()
{

    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin); 
    freopen("output.txt", "w", stdout);
    #endif 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;
    long long a[n];
    vector<bool> prime(1000001,false);
    prime[2] = true;
    prime[3] = true;
    for(int i=5;i<=999983;i+=2)
    {
        if(i%3 == 0) prime[i] = false;
        else if(isPrime(i)) prime[i] = true;
    }
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
        long long x = sqrtl(a[i]);
        if(x*x == a[i])
        {
            if(prime[x]) cout << "YES\n";
            else cout << "NO\n";
        }
        else cout << "NO\n";
    }
    return 0;
}