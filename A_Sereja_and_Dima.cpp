#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++) cin >> a[i];
    int sereja = 0;
    int dima = 0;
    int i = 0;
    int j = n-1;
    int count = 0;
    while(i <= j)
    {
        if(a[i] > a[j])
        {
            if(count%2 == 0) sereja += a[i];
            else dima += a[i];
            i++;
        }
        else
        {
            if(count%2 == 0) sereja += a[j];
            else dima += a[j];
            j--;
        }
        count++;
    }
    cout << sereja << " " << dima;
    return 0;
}