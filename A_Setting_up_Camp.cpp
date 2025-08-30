#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int a,b,c,d,e;
        cin >> a >> b >> c;
        bool x = true;
        int tent = a;
        d = b%3;
        if(b != 0)
        {
            tent += b/3;
            if(d+c>2 || b%3 == 0)
            {
                
                if(b%3 != 0)
                {
                    c = c-(3-d);
                    tent++;
                }
            }
            else x = false;
        }
        if(c%3 == 0) tent = tent + c/3;
        else tent = tent+ c/3 + 1;
        
        if(x) cout << tent << endl;
        else cout << "-1\n";
    }
    return 0 ;
}   