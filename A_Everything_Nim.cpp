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
        long long a[n];
        long long sum = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        sort(a,a+n);
        bool alice = false;
        for(int i=0;i<n;i++)
        {
            if(a[i] > sum) 
            {
                alice = !alice;
                sum += a[i]-sum;
            }
        }
        cout << (alice ? "Alice\n" : "Bob\n");
    }
    return 0;
}