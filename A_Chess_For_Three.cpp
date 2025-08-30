#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int p1,p2,p3;
        cin >> p1 >> p2 >> p3;
        int sum = p1+p2+p3;
        if(sum%2 == 1) cout << "-1\n";
        else
        {
            if(p1+p2 <= p3) cout << p1+p2 << endl;
            else cout << sum/2 << endl;
        }
    }
    return 0;
}