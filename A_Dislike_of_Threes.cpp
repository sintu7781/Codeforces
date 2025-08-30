#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,a[1002];
    cin >> t;
    int j = 1;
    for(int i=1;i<=1000;i++)
    {
        while(j%3 == 0 || j%10 == 3) j++;
        a[i] = j;
        j++;
    }
    while(t--)
    {
        int k;
        cin >> k;
        cout << a[k] << endl;
    }
    return 0;
}