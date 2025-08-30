
#include<bits/stdc++.h>
using namespace std;

int main(){
    long long int n,m,count=0;
    int x = 0,rem;
    cin >> n;
    m=n;
    while(n>0)
    {
        rem = n%10;
        n = n/10;
        x = 1;
        if(rem == 4 || rem == 7)
        {
            count++;
        } 
    }
    if(count == 4 || count == 7) cout << "YES";
    else cout << "NO";
    return 0 ;
}