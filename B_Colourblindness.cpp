#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string a;
        cin >> a;
        string b;
        cin >> b;
        bool flag = true;
        for(int i=0;i<n;i++)
        {
            if(a[i] != b[i])
            {
                if(a[i] == 'G' && b[i] != 'B')
                {
                    flag = false;
                    break;
                }
                else if(a[i] == 'B' && b[i] != 'G')
                {
                    flag = false;
                    break;
                }
                else if(a[i] == 'R')
                {
                    flag = false;
                    break;
                }
            }
        }
        if(flag) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0 ;
}