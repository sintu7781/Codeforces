#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    int count1 = 0;
    int count2 = 0;
    int count3 = 0;
    for(int i=0;i<n;i++)
    {
        cin >> a[i];
        if(a[i] == 1) count1++;
        else if(a[i] == 2) count2++;
        else count3++;
    }
    int mini = min(count1,min(count2,count3));
    cout << mini << endl;
    while(mini)
    {
        int b[3] = {0};
        for(int i=0;i<n;i++)
        {
            if(a[i] == 1 && b[0] == 0)
            { 
                b[0] = i+1;
                a[i] = 0;
            }
            else if(a[i] == 2 && b[1] == 0) 
            {
                b[1] = i+1;
                a[i] = 0;
            }
            else if(a[i] == 3 && b[2] == 0)
            {
                b[2] = i+1;
                a[i] = 0;
            }
            if(b[0] != 0 && b[1] != 0 && b[2] != 0) break;
        }
        cout << b[0] << " " << b[1] << " " << b[2] << endl;
        mini--;
    }
    return 0;
}