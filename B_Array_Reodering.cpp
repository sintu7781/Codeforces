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
        vector<int> a;
        vector<int> even;
        vector<int> odd;
        for(int i=0;i<n;i++)
        {
            int x;
            cin >> x;
            if(x%2 == 0) even.push_back(x);
            else odd.push_back(x);
        }
        sort(even.begin(),even.end());
        sort(odd.begin(),odd.end());
        for(int i=0;i<even.size();i++)
        {
            a.push_back(even[i]);
        }
        for(int i=0;i<odd.size();i++)
        {
            a.push_back(odd[i]);
        }
        int count = 0;
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(gcd(a[i],2*a[j]) > 1) count++;
            }
        }
        cout << count << endl;
    }
    return 0;
}