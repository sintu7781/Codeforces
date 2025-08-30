#include<iostream>
using namespace std;
    
int main(){
    int t;
    cin >> t;
    while(t--){
        int n,x;
        cin >> n >> x;
        int a[n];
        for(int i=0;i<n;i++) cin >> a[i];
        int maxi = a[0]-0;
        int b = 2*abs(a[n-1]-x);
        maxi = max(maxi,b);
        for(int i=1;i<n;i++)
        {
            if(maxi < (a[i]-a[i-1])) maxi = a[i]-a[i-1];
        }
        cout << maxi << endl;
    }
}