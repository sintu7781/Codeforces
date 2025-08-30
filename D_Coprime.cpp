#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if(n%2 == 0 || n%3 == 0) return false;
    for(int i=5;i*i <=n;i+=6)
    {
        if(n%i == 0 || n*(i+2) ==0) return false;
    }
    return true;
}

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[200002];
        cin >> n;
        unordered_map<int, int> m;
        for (int i = 0; i < n;i++)
        {
            cin >> a[i];
            m[a[i]] = i;
        }
        int maxi = -1;
        for(auto& i:m)
        {
            for(auto& j:m)
            {
                if(gcd(i.first,j.first) == 1)
                {
                    maxi = max(maxi, i.second + j.second+2);
                }
            }
        }
        cout << maxi << endl;
    }
    return 0 ;
}