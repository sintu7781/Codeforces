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
        string s;
        cin >> s;
        long long sum = 0,prev = 0;
        vector<long long> ans;
        for(int i=0;i<n;i++)
        {
            if(s[i] == 'L') sum += i;
            else sum += n-i-1;
            // if(sum - prev < (n+1)/2) v[sum-prev]++;
            // prev = sum;
        }
        for(int i=0;i<(n)/2;i++)
        {
            if(s[i] == 'L')
            {
                sum += (n-2*i-1);
                ans.push_back(sum);
            }
            if(s[n-1-i] == 'R')
            { 
                sum += (2*(n-1-i)-n+1);
                ans.push_back(sum);
            }
        }
        long long x;
        if(ans.size() == 0) x = sum;
        else x = ans[ans.size() - 1];
        while(ans.size() != n)
        {
            ans.push_back(x);
        }
        for(auto i:ans) cout << i << " ";
        cout << endl;
    }
    return 0;
}