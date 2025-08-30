#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        string am = "AM";
        string pm = "PM";
        bool flag = true;
        int ans = int(s[0])-48;
        //cout << ans << " ";
        ans = ans*10 + (int(s[1])-48);
        //cout << ans << " ";
        if(ans > 12)
        {
            ans = ans - 12;
            s[0] = char(ans/10 + 48);
            s[1] = char(ans%10 + 48);
            flag = false;
        } 
        else if(ans == 0)
        {
            s[0] = '1';
            s[1] = '2';;
        }
        else if(ans == 12) flag = false;
        if(flag)
        {
            cout << s << " " << am << endl;
        }
        else
        {
            cout << s << " " << pm << endl;
        }
    }
    return 0 ;
}