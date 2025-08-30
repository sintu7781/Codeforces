#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,count = 0;
    cin >> n;
    if(n%100 == 0)
    {
        count = count + n/100;
        n = n%100;
    }
    else
    {
        if(n/100 != 0)
        {
            count = count + n/100;
            n = n%100;
        }
    }
    if(n%20 == 0)
    {
        count = count + n/20;
        n = n%20;
    }
    else
    {
        if(n/20 != 0)
        {
            count = count + n/20;
            n = n%20;
        }
    }
    if(n%10 == 0)
    {
        count = count + n/10;
        n = n % 10;
    }
    else
    {
        if(n/10 != 0)
        {
            count = count + n/10;
            n = n%10;
        }
    }
    if(n%5 == 0)
    {
        count = count + n/5;
        n = n % 5;
    }
    else
    {
        if(n/5 != 0)
        {
            count = count + n/5;
            n = n%5;
        }
    }
    if(n != 0) count += n;
    cout << count;
    return 0 ;
}