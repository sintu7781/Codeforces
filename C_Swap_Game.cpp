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
        int a[n];
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        int sum = a[0];
        int mini = INT_MAX;
        for(int i=0;i<n;i++) mini = min(mini,a[i]);
        if(sum != mini) cout << "Alice\n";
        else cout << "Bob\n";
    }
    return 0;
}