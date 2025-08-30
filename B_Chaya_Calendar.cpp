#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,arr[100];
    cin >> t;
    while(t--)
    {
        int x,y;
        cin >> n;
        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
        }
        x = arr[0];
        for(int i=1;i<n;i++)
        {
            y = (x/arr[i])+1;
            x = arr[i]*y;
        }
        cout << x << endl;
    }
    return 0 ;
}