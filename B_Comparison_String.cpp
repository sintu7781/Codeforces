#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int ans = 1;
        int max = 1;
        for(int i=1;i<n;i++)
        {
            if(s[i] == s[i-1]) ans++;
            else ans = 1;
            if(max < ans)
            {
                max = ans;
            }
        }
        cout << max+1 << endl;
    }
    return 0 ;
}