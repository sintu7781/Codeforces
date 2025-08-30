#include<bits/stdc++.h>
using namespace std;

void delet(int *arr, int x, int n)
{
    for(int i=0;i<n;i++)
    {
        arr[i] = arr[i+x];
    }
}

bool check(int *arr, int n)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i] <= 0) return 1;
    }
    return 0;
}

int main(){
    int t,q=0,n,x[300000];
    cin >> t;
    int k,a[300000],sum;
    while(t--)
    {
        q = 0;
        cin >> n >> k;
        for(int i=0;i<n;i++)
        {
            cin >> a[i] >> x[i];
        }
        int i=0;
        while(x[0] != '\0' || i == n)
        {
            sum = 0;
            while(sum < k)
            {
                sum = sum + a[i];
                i++;
            }
            i = i-1;
            a[i] = (sum - k);
            delet(x,i,n);
            for(int j=0;j<n-i;j++)
            {
                x[j] = x[j]-1;
            }
            if(check(x,n-i))
            {
                q = 1;
                break;
            }
        }
        if(q == 1) cout << "NO" << endl;
        else cout << "YES" << endl;
    }
    return 0 ;
}