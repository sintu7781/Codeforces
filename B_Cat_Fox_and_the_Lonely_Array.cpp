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
        int maxi = 0;
        for(int i=0;i<n;i++) 
        {
            cin >> a[i];
            maxi = max(maxi,a[i]);
        }
        vector<int> v;
        for(int i=0;i<n;i++)
        {
            if(a[i] == maxi) v.push_back(i);
        }
        int diff = v[0]+1;
        for(int i=1;i<v.size();i++)
        {
            diff = max(diff,v[i]-v[i-1]);
        }
        cout << diff << endl;
    }
    return 0;
}