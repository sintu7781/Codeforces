#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,x,y;
        cin >> n >> x >> y;
        int a[n];
        int flag = true;
        if(x == 0 && y == 0) flag = false;
        else if(x != 0 && y !=0) flag = false;
        else
        {
            int non = max(x,y);
            if(x == 0)
            {
                if((n-1)%y != 0) flag = false;
            }
            if(y == 0)
            {
                if((n-1)%x != 0) flag = false;
            }
            if(flag)
            {
                int j =1;
                for(int i=1;i<n;i++)
                {
                    a[i] = j;
                    if(i%non == 0)
                    {
                        j = i+2;
                    }
                }
            }
        }
        if(flag)
        {
            for(int i=1;i<n;i++)
            {
                cout << a[i] << " ";
            }
            cout << endl;
        }
        else cout << "-1" << endl;
    }
    return 0 ;
}