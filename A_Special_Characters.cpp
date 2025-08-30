#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        if(n%2 != 0) cout << "NO\n";
        else
        {
            cout << "YES\n";
            for(int i=0;i<n/2;i++)
            {
                cout << char(i+65) << char(i+65);
            }
            cout << endl;
        }
    }
    return 0 ;
}