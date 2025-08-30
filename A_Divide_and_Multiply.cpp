#include<bits/stdc++.h>
using namespace std;

int index(int* arr, int x)
{
    for(int i=0;i<15;i++)
    {
        if(arr[i] == x) return i;
    }
    return -1;
}

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int n,a[15];
        cin >> n;
        long long int sum = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
             sum += a[i];
        }
        int arr[15] ={1,2,4,8,3,6,12,5,10,7,14,9,11,13,15};
        for(int i=0;i<n-1;i++)
        {
            int x = index(arr,a[i]);
            int min = i;
            for(int j=i+1;j<n;j++)
            {
                int y = index(arr,a[j]);
                if(x > y)
                {
                    min = j;
                }
            }
            swap(a[i],a[min]);
        }
        long long int sum1 = 0;
        for(int i = 0;i<n-1;i++)
        {
            while(a[i]%2 == 0)
            {
                a[i] = a[i]/2;
                a[n-1] = a[n-1]*2;
            }
            sum1 += a[i];
        }
        sum1 += a[n-1];
        long long int ans = max(sum,sum1);
        cout << ans << endl;
    }
    return 0 ;
}