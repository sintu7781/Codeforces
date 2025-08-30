#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    //vector<int> x;
    vector<long long> v(100001,0);
    for(int i=0;i<n;i++)
    {
        int a;
        cin >> a;
        v[a]++;
        //x.push_back(a);
    }
    
    for(int i=1;i<100001;i++)
    {
        v[i] = v[i]+v[i-1];
    }
    int q;
    cin >> q;
    while(q--)
    {
        int m;
        cin >> m;
        if(m > 100000) cout << v[100000] << endl;
        else cout << v[m] << endl;
    }
    return 0;
}