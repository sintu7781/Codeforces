#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,l;
    cin >> n >> l;
    double a[n];
    for(int i=0;i<n;i++) cin >> a[i];
    sort(a,a+n);
    double radius = 0;
    if(n == 1)
    {
        cout << fixed << setprecision(10) << max(a[0],l-a[0]);
    }
    else
    {
    if(a[0] != 0) radius = a[0];
        if(a[n-1] != l)
        {
            if(radius < l-a[n-2]) radius = l-a[n-1];
        }
        for(int i=1;i<n;i++)
        {
            double x = a[i] - a[i-1];
            if(radius < x/2) radius = x/2;
        }
        cout << fixed << setprecision(10) << radius;
    }
    return 0;
}