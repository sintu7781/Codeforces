#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    float p[100],sum = 0;;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin >> p[i];
    }
    for(int i=0;i<n;i++)
    {
        sum = sum + p[i]/100;
    }
    cout << (sum/n)*100;
    return 0 ;
}