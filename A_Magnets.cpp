#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,count = 1;
    cin >> n;
    char a[200000];
    for(int i=0;i<2*n;i++)
    {
        cin >> a[i];
    }
    for(int i=1;i<2*n-2;i=i+2)
    {
        if(a[i] == a[i+1]) count++;
    }
    cout << count << endl;
    return 0 ;
}