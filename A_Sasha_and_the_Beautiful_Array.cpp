#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n;
    cin >> t;
    long long int arr[100],sum;
    while(t--)
    {
        sum=0;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
        }
        sort(arr,arr+n);
        for(int i=1;i<n;i++)
        {
            sum = sum + (arr[i]-arr[i-1]);
        }
        cout << sum << endl;
    }
    return 0 ;
}