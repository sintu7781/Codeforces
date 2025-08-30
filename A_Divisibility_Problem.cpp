#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,x;
    cin >> t;
    long long int a,b;
    while(t--)
    {
        cin >> a >> b;
        x = a % b;
        if(x == 0) cout << x << endl;
        else cout << b-x << endl;
    }
    return 0 ;
}