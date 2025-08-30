#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int arr[n];
        if(n%2 != 0)
        {
            for(int i=0;i<n;i++)
            {
                arr[i] = 1;
            }
        }
        else if(n == 2)
        {
            arr[0] = 3;
            arr[1] = 1;
        }
        else if(n == 4)
        {
            arr[0] = 1;
            arr[1] = 3;
            arr[2] = 2;
            arr[3] = 2;
        }
        else
        {
            arr[0] = 1;
            arr[1] = 3;
            for(int i=2;i<n;i++)
            {
                arr[i] = 2;
            }
        }
        for(int i=0;i<n;i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    return 0 ;
}