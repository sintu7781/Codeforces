#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a[100];
    cin >> n;
    for(int i=0;i<n;i++) cin >> a[i];
    int e=0,b,c=0,d;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2 == 0)
        {
            e++;
            b = i;
        }
        else
        {
            c++;
            d = i;
        }
    }
    if(min(e,c) == e) cout << b+1;
    else cout << d+1;
    return 0 ;
}