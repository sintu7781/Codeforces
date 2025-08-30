#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,a[100009];
    cin >> t;
    a[0] = 1;
    for(int i=1;a[i]<100009;i++)
    {
        a[i] = a[i-1]*3;
    }
    while(t--)
    {
        int n;
        cin >> n;
        int count=0;
        bool y = true;
        //if(n%6 != 0) y = false;
        while(n%6==0)
        {
            n = n/6;
            count++;
        }
        //cout << count << endl;
        
        int x = 0;
        // if(y)
        // {
            for(int i=0;a[i]<1000000000;i++)
            {
                if(a[i] == n)
                {
                    y = true;
                    x = i;
                    break;
                }
                else{
                    y = false;
                }
            }
        // }
        
        if(y)
        {
            if(x!=0) count += 2*x;
            cout << count << endl;
        }
        else
        {
            cout << "-1\n";
        }
    }
    return 0 ;
}