#include<bits/stdc++.h>
using namespace std;

int main(){
    long long int n,b,d,a[100001];
    cin >> n >> b >> d;
    long long int sum = 0;
    int count  = 0;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<n;i++)
    {
        if(a[i] <= b)
        {
            sum += a[i];
        }
        if(sum > d)
        {
            count++;
            sum = 0;
        }
    }
    cout << count;
    return 0 ;
}