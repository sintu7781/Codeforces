#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        if(n==1)
        {
            cout << 1 << " " << 0 << endl;
        }
        else if(n==2)
        {
            cout << 0 << " " << 1 << endl;
        }
        else
        {
            int x = n/3;
            if(n%3 == 0)
            {
                cout << x << " " << x << endl;
            }
            else
            {
                if(x+(x+1)*2 == n)
                {
                    cout << x << " " << x+1 << endl;
                }
                else
                {
                    cout << x+1 << " " << x << endl;
                }
            }
        }
    }
    return 0 ;
}   