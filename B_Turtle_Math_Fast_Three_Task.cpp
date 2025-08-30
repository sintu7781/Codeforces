#include<bits/stdc++.h>
using namespace std;



int main(){
    int t,n,x,y,a[100000],count;
    cin >> t;
    long long int sum;
    while(t--)
    {
        count =0;
        sum = 0;
        cin >> n;
        x = 0;
        y = 0;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<n;i++)
        {
            sum += a[i];
        }
        long long int ans = sum;
        long long int q = sum;
        if(sum%3 == 0) cout << "0" << endl;
        else if(sum % 3 == 1)
        {
            for(int i=0;i<n;i++)
            {
                sum = q;
                ans = q;    
                if(a[i]%3==1)
                {
                    sum = sum-a[i];
                    if(sum%3==0)
                    {
                        y=1;
                        cout << "1" << endl;
                        break;
                    }
                }
                else
                {
                    ans = ans+1;
                    if(ans%3==0)
                    {
                        y=1;
                        cout << "1" << endl;
                        break;
                    }
                }
            }
            if(y==0) cout << "2" << endl;
        }
        else 
        {
            for(int i=0;i<n;i++)
            {
                sum = q;
                ans = q;
                if(a[i]%3==2)
                {
                    sum = sum-a[i];
                    if(sum%3==0)
                    {
                        x=1;
                        cout << "1" << endl;
                        break;
                    }
                }
                else
                {
                    
                    ans = ans+1;
                    if(ans%3==0)
                    {
                        x=1;
                        cout << "1" << endl;
                        break;
                    }
                }
            }
            if(x==0) cout << "2" << endl;
        }
        
        
        
        
    }
    return 0 ;
}