#include<bits/stdc++.h>
using namespace std;

int solve(long long int n)
{
    int i = 0;
    long long int x=0;
    while(x<=n)
    {
        x = pow(2,i);
        i++;
    }
    return i-1;
}

int main()
{
    int t;
    cin >> t;
    long long int n;
    long double sum;
    while(t--)
    {
        cin >> n;
        sum = 0;
        int x = solve(n);
            if(n%2==0)
            {
                sum = ((n/2)*(1+n))-2*(pow(2,x)-1);
            }
            else
            {
                sum = (((1+n)/2)*n)-2*(pow(2,x)-1);
            }
            cout << sum << endl;
        
        
        
    }
}