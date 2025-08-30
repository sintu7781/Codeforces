#include<bits/stdc++.h>
using namespace std;

bool composite(int a)
{
    for(int i = 2;i<=a/2;i++)
    {
        if(a%i == 0) return true;
    }
    return false;
}

int main()
{
    int n;
    cin >> n;
    
        for(int i=n/2;i>=4;i--)
        {
            if(composite(i) && composite(n-i))
            {
                cout << i << " " << n-i;
                break;
            }
        }
    
    return 0;
}