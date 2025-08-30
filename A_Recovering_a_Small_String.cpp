#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,x=0;
    cin >> t;
    string s;
    while(t--)
    {
        cin >> n;
        if(n <= 53)
        {
            s[0] = 'a';
            if(n <= 28)
            {
                s[1] = 'a';
                s[2] = char(96+n-2);
            }
            else
            {
                s[1] = char(96+n-27);
                s[2] = 'z';
            }
        }
        else
        {
            s[0]  = char(96+n-52);
            s[1] = 'z';
            s[2] = 'z';
        }
        cout << s[0] << s[1] << s[2] << endl;
    }   
}