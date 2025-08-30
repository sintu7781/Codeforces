#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a[100],x=0;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i]==1)
        {
            x=1;
            break;
        }
    }
    if(x==1) cout << "HARD";
    else cout << "EASY";
    return 0 ;
}