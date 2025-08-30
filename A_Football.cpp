#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    string s,a;
    cin >> s;
    int count1 = 1;
    int count2 = 0;
    while(n-- != 1)
    {
        string q;
        cin >> q;
        if(s != q)
        {
            a = q;
            count2++;
        }
        else count1++;
    }
    if(count1 > count2) cout << s;
    else cout << a;
    return 0 ;
}