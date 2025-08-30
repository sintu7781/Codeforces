#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int a,b,m;
        cin >> a >> b >> m;
        long long int x = m/a + 1;
        long long int y = m/b + 1;
        cout << x+y << endl;
    }
    return 0 ;
}