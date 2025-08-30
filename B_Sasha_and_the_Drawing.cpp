#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    long long int n,k;
    while(t--)
    {
        cin >> n >> k;
        if(4*(n-1)+1 >= k)
        {
            if(k%2==0)
            {
                cout << k/2 << endl;
            }
            else
            {
                cout << k/2 +1 << endl;
            }
        }
        else
        {
             cout << 2*n << endl;
            
            
        }
    }
    return 0 ;
}