#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,s[200000],ans[200000];
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> s[i];
        }
        int x =0;
        int max = s[0];
        int smax = s[0];
        for(int i=0;i<n;i++)
        {
            if(s[i] > max)
            {
                max = s[i];
                x=i;
            }
            else{
                smax = s[i];
            }
        }
        for(int i=0;i<n;i++)
        {
            if(i != x && s[i] > smax)
            {
                smax = s[i];
            }
        }
        for(int i=0;i<n;i++)
        {
            if(s[i] == max)
            {
                ans[i] = max-smax;
            }
            else{
                ans[i] = s[i]-max;
            }
        }
        for(int i=0;i<n;i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    return 0 ;
}