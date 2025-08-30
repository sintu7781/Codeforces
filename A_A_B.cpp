#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int sum = 0;
        sum += ((int(s[0])-48) + (int(s[2])-48));
        cout << sum << endl;
    }
    return 0;
}