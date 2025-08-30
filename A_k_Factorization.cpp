#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if(n <= 1) return false;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i == 0) return false;

    }
    return true;
}

int main()
{
    int n,k;
    cin >> n >> k;
    if(n < pow(2,k) || isPrime(n)) cout << "-1";
    else if(n == pow(2,k))
    {
        for(int i=0;i<k;i++) cout << 2 << " ";
    }
    else
    {
        
    }
    return 0;
}