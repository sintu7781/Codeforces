#include<iostream>
using namespace std;

int main()
{
    int x = 0;
    string p;
    cin >> p;
    for(int i=0;i<p.size();i++)
    {
        if(p[i] == 'H' || p[i] == 'Q' || p[i] == '9')
        {
            x = 1;
            break;
        }
        else
        {
            x = 0;
        }
    }
    if(x == 1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}