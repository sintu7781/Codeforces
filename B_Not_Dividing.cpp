#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int a[n];
        for(int i=0;i<n;i++) cin >> a[i];
        int count = 0;
        if(a[1]%a[0] == 0)
        {
            while(a[1]%a[0] == 0)
            {
                if(count%2 == 0) a[0]++;
                else a[1]++;
                count++;
            }
        }
        for(int i=1;i<n-1;i++)
        {
            if(a[i+1]%a[i] == 0)
            {
                count = 0;
                if(a[i] == 1)
                {
                    while(a[i+1]%a[i] == 0 || a[i]%a[i-1] == 0)
                    {
                        if(count%2 == 0) a[i]++;
                        else a[i+1]++;
                        count++;
                    }
                }
                else while(a[i+1]%a[i] == 0) a[i+1]++;
            }
        }
        for(int i=0;i<n;i++) cout << a[i] << " ";
        cout << endl;
    }
    return 0 ;
}