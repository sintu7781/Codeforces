#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count1 = 0;
    int count0 = 0;
    for(int i=0;i<n;i++)
    {
        if(s[i] == '0') count0++;
        else count1++;
    }
    if(count0 > count1) cout << n-2*count1;
    else if(count0 < count1) cout << n-2*count0;
    else cout << 0;
    return 0 ;
}