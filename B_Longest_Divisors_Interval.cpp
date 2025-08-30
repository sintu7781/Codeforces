#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n;
        cin >> n;
        int i = 2;
        int count = 0;
        while(n > i)
        {
            if(n%i == 0)
            {
                n /= i;
                count++;
            }
            else i++;
        }
        if(n == 1) cout << 1 << endl;
        else cout << count << endl;
    }
    return 0;
}