#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    vector<long long> vec(300001);
    vec[0] = vec[1] = vec[2] = 0;
    for(long long i=3;i<300001;i++)
    {
        vec[i] = vec[i-1] + ((i-2)*(i-1))/2;
    }
    
    while(t--)
    {
        int n;
        cin >> n;
        long long a[n];
        vector<long long> v(n+2,0);
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            v[a[i]]++;
        }
        vector<long long> sum(n+2,0);
        long long count = 0;
        long long count1 = 0;
        long long max = 0;
        for(int i=n;i>=0;i--)
        {
            if(v[i] > 0)
            {
                count1 += vec[max+1]-vec[max];
                max = v[i];
            }
            count += vec[v[i]] + v[i]*count1;
            //if(sum[i] == 0) sum[i] = sum[i+1];
        }
        
        cout << count << endl;
       
        
    }
    
    return 0;
}