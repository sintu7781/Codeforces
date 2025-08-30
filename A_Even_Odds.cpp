#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long int n,k,x;
    cin >> n >> k;
    if((n-1)/2 < k-1)
    {
        x = k-1-(n-1)/2;
        cout << 2*x;
    }
    else
    {
        cout << 1+(2*(k-1));
    }
}