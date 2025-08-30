#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t--)
    {
        long long a ,b,c,d;
        cin >> a >> b >> c >> d;
        if(a == 0 || c == 0)
        {
            if(a == 0 && c == 0)
                cout << "0\n";
            else cout << "1\n";
        }
        else
        {
            long long x = (b*c);
            long long y = (a*d);
            if(x%y == 0 || y%x == 0)
            {
                if(x%y == 0 && y%x == 0) cout << "0\n";
                else cout << "1\n";
            }
            else cout << "2\n";
        }
    }
    
    return 0 ;
}