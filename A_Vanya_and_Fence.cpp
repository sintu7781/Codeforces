#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,h,a[1000],sum = 0;;
    cin >> n >> h;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i] > h) sum = sum + 2;
        else sum = sum + 1;
    }
    cout << sum;
    return 0 ;
}