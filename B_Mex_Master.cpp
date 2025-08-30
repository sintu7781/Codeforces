#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,arr[200000];
        cin >> n;
        int count = 0;
        int oneCount = 0;
        for(int i=0;i<n;i++) cin >> arr[i];
        for(int i=0;i<n;i++)
        {
            if(arr[i] == 0) count++;
            else if(arr[i] == 1) oneCount++;
        }
        if(count <= (n+1)/2) cout << "0\n";
        else
        {
            if(count+oneCount == n && count != n) cout << "2\n";
            else cout << "1\n";
        }
    }
    return 0 ;
}