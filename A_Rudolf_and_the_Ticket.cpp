#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,m,k,b[101],c[101];
        int count = 0;
        cin >> n >> m >> k;
        for(int i=0;i<n;i++)
        {
            cin >> b[i];
        }
        for(int i=0;i<m;i++)
        {
            cin >> c[i];
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(b[i]+c[j] <= k)
                {
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0 ;
}