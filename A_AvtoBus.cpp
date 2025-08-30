#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int n,max,min;
        cin >> n;
        if(n == 2 || n%2 != 0)
        {
            cout << "-1\n";
        }
        else
        {
            min = n/6;
            if(n%6 != 0)
            {
                min += 1;
            }
            max = n/4 + (n%4)/6;
            cout << min << " " << max << endl;
        }
    }
    return 0 ;
}