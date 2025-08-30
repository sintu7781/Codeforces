#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,x,y;
    cin >> t;
    string s;
    while(t--)
    {
        x = 0;
        y = 0;
        cin >> s;
        for(int i=0;i<5;i++)
        {
            if(s[i] == 'A') x++;
            else y++;
        }
        if(x>y) cout << "A" << endl;
        else cout << "B" << endl;
    }
    return 0 ;
}