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
        int k = n;
        int j = 1;
        for(int i=0;i<n;i++)
        {
            if(i%2 == 0) a[i] = k--;
            else a[i] = j++;
        }
        for(int i=0;i<n;i++) cout << a[i] << " ";
        cout << endl;
    }
    return 0;
}