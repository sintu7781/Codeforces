#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,d,arr[100],x,y;
    cin >> n >> d;
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }
    int sum = 0;
    for(int i=0;i<n;i++)
    {
        sum = sum + arr[i] + 10;
    }
    if(sum-10 <= d)
    {
        if(sum-5 <=d)
        {
            x = ((n-1)*2)+1;
            y = d - sum + 5;
            x = x + y/5;
        }
        else{
            x = ((n-1)*2);
            y = d - sum + 10;
            x = x + y/5;
        }
        cout << x;
    }
    else
    {
        cout << "-1";
    }
}