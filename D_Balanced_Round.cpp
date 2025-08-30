#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,k,a[200001];
        cin >> n >> k;
        for(int i=0;i<n;i++) cin >> a[i];
        int remove = 1;
        int count = 1;
        sort(a,a+n);
        for(int i=0;i<n-1;i++)
        {
            if(a[i+1] - a[i] <= k)
            {
                remove++;
            }
            else remove = 1;
            if(remove > count)
            {
                count = remove;
            }
        }
        // sort(a,a+n);
        // for(int i=n-1;i>0;i--)
        // {
        //     if(a[i] - a[i-1] > k)
        //     {
        //         count++;
        //     }
        // }
        // cout << count;
        cout << n-count << endl;
    }
    return 0 ;
}