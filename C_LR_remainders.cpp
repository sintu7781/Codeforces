#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    int t,n,m,a[200000];
    cin >> t;
    string s;
    while(t--)
    {
        vector<int> ans;
        int pro = 1;
        cin >> n >> m;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        cin >> s;
        int l = 0;
        int r = n - 1;
        for(int i=0;i<n;i++)
        {
            if(s[i] == 'L')
                l++;
            else
                r--;
        }
        for(int i=n-1;i>=0;i--)
        {
            if(s[i] == 'L') {
                l--;
                pro *= a[l];
            } else {
                r++;
                pro *= a[r];
            }
            pro %= m;
            ans.push_back(pro);
        }
        for (int i = n - 1; i >= 0;i--)
        {
            cout << ans[i] << " "; 
        }
        cout << endl;
    }
    return 0 ;
}