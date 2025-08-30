#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,H,M;
        cin >> n >> H >> M;
        int a = 25,b = 61;
        while(n--)
        {
            int h,m;
            int x,y;
            cin >> h >> m;
            if(h > H)
            {
                if(m < M)
                {
                    y = 60 + m - M;
                    x = h - H - 1;
                }
                else
                {
                    y = m - M;
                    x = h - H;
                }
                
            }
            else if(h == H)
            {
                if(m >= M)
                {
                    y = m - M;
                    x = h - H;
                }
                else
                {
                    y = 60 - M + m;
                    x = 23;
                }
            }
            else
            {
                if(m < M)
                {
                    y = 60 + m - M;
                    x = 23 - H + h;
                }
                else
                {
                    y = m - M;
                    x = 24 - H + h;
                }
                
            }
            if(x <= a)
            {
                if((x == a && y < b) )
                {
                    a = x;
                    b = y;
                }
                else if(x < a)
                {
                    
                        a = x;
                        b = y;
                    
                }
            }

        }
        cout << a << " " << b << endl;
    }
    return 0 ;
}