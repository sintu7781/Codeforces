#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m,a[100],sum = 0;;
    cin >> n >> m;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    for(int i=0;i<m;i++)
    {
        if(a[i] < 0)
        sum += (-1)*a[i];
    }
    cout << sum;
    return 0 ;
}