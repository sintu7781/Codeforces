#include<bits/stdc++.h>
using namespace std;

int min(int *arr, int n)
{
    int min = arr[0];
    int x=0;
    for(int i=1;i<n;i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
            x = i;
        }
    }
    return x;
}

void delet(int *arr, int x,int n)
{
    for(int i=x;i<n-1;i++)
    {
        arr[i] = arr[i+1];
    }
}

int main(){
    int s ,n,x;
    cin >> s >> n;
    int a[1000],b[1000];
    for(int i=0;i<n;i++)
    {
        cin >> a[i] >> b[i];
    }
    while(n >0)
    {
        x = min(a,n);
        if(a[x] < s)
        {
            s = s + b[x];
            delet(a,x,n);
            delet(b,x,n);
            n = n-1;
        }
        else break;
    }
    if(n<=0) cout << "YES";
    else cout << "NO";

    return 0 ;
}