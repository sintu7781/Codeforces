#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a[30][2],count = 0;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> a[i][0] >> a[i][1];
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[i][0] == a[j][1]) count++;
        }
    }
    cout << count;
    return 0 ;
}