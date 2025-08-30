#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    if(n == 1 || n == 2)
    {
        cout << 1 << endl << 1 << endl;
    }
    else if(n == 3)
    {
        cout << 2 << endl << 1 << " " << 3 << endl;
    }
    else if(n == 4)
    {
        cout << 4 << endl << 3 << " " << 1 << " " << 4 << " " << 2 << endl;
    }
    else
    {
        cout << n << endl;
        //int a[n-1];
        int j = 1;
        int k = 1;
        for(int i=0;i<n;i++)
        {
            if(i%2 == 0)
            {
                cout << k << " ";
                k++;
            }
            else
            {
                cout << (n+1)/2+j << " ";
                j++;
            }
        }
    }
    return 0;
}