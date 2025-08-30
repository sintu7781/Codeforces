#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    int days = 0;
    int i = 1;
    while(n)
    {
        if(i%m == 0) n++;
        days++;
        n--;
        i++;
    }
    cout << days;
    return 0 ;
}