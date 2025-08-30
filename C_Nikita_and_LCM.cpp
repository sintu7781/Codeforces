#include<bits/stdc++.h>
using namespace std;

void solve(vector<vector<long long>> & ans, vector<long long> output, int index, vector<long long> nums)
    {
        if(index >= nums.size())
        {
            ans.push_back(output);
            return;
        }
        solve(ans,output,index+1,nums);
        int element = nums[index];
        output.push_back(element);
        solve(ans,output,index+1,nums);
    }
vector<vector<long long>> subsets(vector<long long>& nums) 
{
        vector<vector<long long>> ans;
        int index = 0;
        vector<long long> output;
        solve(ans,output,index,nums);
        return ans;
    }

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<long long> a;
        map<long long,bool> m;
        for(int i=0;i<n;i++)
        {
            long long x;
            cin >> x;
            m[x] = true;
            a.push_back(x);
        }
        //sort(a.begin(),a.end());
        int ans = 0;
        vector<vector<long long>> v;
        v = subsets(a);
        int size = v.size();
        for(auto i:v)
        {
            long long lcm = i[0];
            for(auto j:i)
            {
                lcm = (lcm*j)/gcd(lcm,j);
            }
            if(!m[lcm])
            {
                if(ans < i.size()) ans = i.size();
            }
        }
        cout << ans << endl;
    }
    return 0;
}