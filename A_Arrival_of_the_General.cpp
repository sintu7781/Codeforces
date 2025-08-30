#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,a[100];
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    int max = a[0];
    int x=0;
    int min = a[0];
    int y=0;
    for(int i=1;i<n;i++)
    {
        if(a[i] > max)
        {
            x = i;
            max = a[i];
        }
        if(a[i] <= min)
        {
            y = i;
            min = a[i];
        }
    }
    if(x>y) cout << x+(n-y-1)-1;
    else cout << x+(n-y-1);
    return 0 ;
}