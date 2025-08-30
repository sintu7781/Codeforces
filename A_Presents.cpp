#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,p[100],ans[100];
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> p[i];
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(p[j] == i+1)
                ans[i] = j+1;
        }
    }
    for(int i=0;i<n;i++)
    {
        cout << ans[i] << " ";
    }
    return 0 ;
}