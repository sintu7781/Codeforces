#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        char a[400][400];
        int i = 0;
        int j = 0;
        for(int k=0;k<n;k++)
        {
            j = 0;
            for(int l=0;l<n;l++)
            {
                if((k+l)%2 == 0)
                {
                    a[i][j] = '#';
                    a[i][j+1] = '#';
                    a[i+1][j] = '#';
                    a[i+1][j+1] = '#';
                }
                else
                {
                    a[i][j] = '.';
                    a[i][j+1] = '.';
                    a[i+1][j] = '.';
                    a[i+1][j+1] = '.';
                }
                j += 2;
            }
            i += 2;
        }
        for(int k=0;k<2*n;k++)
        {
            for(int l=0;l<2*n;l++)
            {
                cout << a[k][l];
            }
            cout << endl;
        }
        
    }
    return 0 ;
}