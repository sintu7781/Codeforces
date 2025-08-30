#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,a[31];
        cin >> n;
        for(int i=0;i<n;i++) cin >> a[i];
        bool flag = false;
        int count = 0;
        if(n == 1) flag = true;
        else if(a[n-1] >= n-1)
        {
            flag = true;
            for(int i=n-2;i>=0;i--)
            {
                if(a[i] >= a[i+1])
                {
                    while(a[i] >= a[i+1] && a[i] != 0)
                    {
                        a[i] = a[i] / 2;
                        count++;
                    }
                    //cout << a[i] << " ";
                    // if(a[i] >= a[i+1]);
                    // {
                    //     flag = false;
                    //     break;
                    // }
                }
            }
        }
        for(int i=0;i<n-1;i++)
        {
            if(a[i] >= a[i+1])
            {
                flag = false;
                break;
            }
        }
        if(flag) cout << count << endl;
        else cout << "-1\n";
    }
    return 0 ;
}