#include<iostream>
using namespace std;

int main()
{
    int t,n,y = 0;
    cin >> t;
    long long int arr[200000],sum,x;
    while(t--)
    {
        sum = 0;
        x=0;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
        }
        for(int i=0;i<n;i++)
        {
            sum += arr[i];
        }
        x = sum/n;
        for(int i=0;i<n;i++)
        {
            if(arr[i] > x)
            {
                for(int j=i+1;j<n;j++)
                {
                    y = arr[j]-x;
                    if(arr[j] < x)
                    {
                        
                    }
                }
            }
        }
    }
}