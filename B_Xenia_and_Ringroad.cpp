#include<bits/stdc++.h>
using namespace std;

int main(){
    long long int n,m,a[100000];
    cin >> n >> m;
    for(int i=0;i<m;i++)
    {
        cin >> a[i];
    }
    long long int count=a[0]-1;
    for(long long int i=1;i<m;i++)
    {
        if(a[i] > a[i-1])
        {
            count = (a[i] - a[i-1]) + count;
        }
        else if(a[i] < a[i-1])
        {
            count = (n-a[i-1])+a[i] + count;
        }
    }
    
    cout << count;
    return 0 ;
}