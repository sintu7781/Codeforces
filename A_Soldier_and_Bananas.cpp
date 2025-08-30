#include<bits/stdc++.h>
using namespace std;

int main(){
    int k,w;
    long long int n,money=0;
    cin >> k >> n >> w;
    int j=1;
    for(int i=0;i<w;i++)
    {
        money = money + (j*k);
        j++;
    }
    if(n >= money) cout << "0";
    else cout << money-n;
    return 0 ;
}