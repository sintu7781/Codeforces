#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int s,ans=0;
        cin >> s;
        if(s >= 1 && s <= 9)
        {
            ans = ans + s;
        }
        else if(s >= 10 && s <= 17)
        {
            int rem = s%10;
            ans = ans + rem+1;
            ans = ans*10 + 9;
        }
        else if(s >= 18 && s <= 24)
        {
            int rem = s - 17;
            ans = ans + rem;
            ans = ans*100 + 89;
        }
        else if(s >= 25 && s <= 30)
        {
            int rem = s - 24;
            ans = ans + rem;
            ans = ans*1000 + 789;
        }
        else if(s >= 31 && s <= 35)
        {
            int rem = s - 30;
            ans = ans + rem;
            ans = ans*10000 + 6789;
        }
        else if(s >= 36 && s <= 39)
        {
            int rem = s - 35;
            ans = ans + rem;
            ans = ans*100000 + 56789;
        }
        else if(s >= 40 && s <= 42)
        {
            int rem = s - 39;
            ans = ans + rem;
            ans = ans*1000000 + 456789;
        }
        else if(s >= 43 && s <= 44)
        {
            int rem = s - 42;
            ans = ans + rem;
            ans = ans*10000000 + 3456789;
        }
        else
        {
            ans = ans + 123456789;
        }
        cout << ans << endl;
    }
    return 0;
}
    
