#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        if(n == 3)
        {
            cout << "NO\n" << endl;
        }
        else
        {
            cout << "YES\n";
            int arr[n];
            if(n%2 == 0)
            {
                for(int i=0;i<n;i++)
                {
                    if(i%2==0) arr[i] = 1;
                    else arr[i] = -1;
                }
            }
            else
            {
                for(int i=0;i<n;i++)
                {
                    if(i%2==0) arr[i] = n/2 -1;
                    else arr[i] = (-1)*n/2;
                }
            }
            for(int i=0;i<n;i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
    return 0 ;
}