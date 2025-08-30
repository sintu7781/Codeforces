#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int x = (n+1)/2;
        cout << x << endl;
        int a = 1,b = 3*n;
        int c = -2,d = 2;
        while(x--)
        {
            cout << a << " " << b << endl;
            a += 3;
            b -= 3;
            // if(x==(n+1)/2-1)
            // {
            //     if(n%2==1)
            //     {
            //         cout << 1 << " " << 2 << endl;
            //     }
            //     else
            //     {
            //         a = 1;
            //         b = 3*n;
            //         cout << a << " " << b << endl; 
            //     }
            // }
            // else
            // {
            //     if(n%2==0)
            //     {
            //         a = a + 3;
            //         b = b - 3;
            //         cout << a << " " << b << endl;
            //     }
            //     else
            //     {
            //         c = c + 6;
            //         d = d + 6;
            //         cout << c << " " << d << endl;
            //     }
            // }
            
        }

    }
    return 0 ;
}