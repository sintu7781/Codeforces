// #include<bits/stdc++.h>
// using namespace std;

// int muloftwo(long long int x)
// {
//     if(x == 1 || x == 2) return 0;
//     else
//     {
//         int mul = 1;
//         while(mul < x)
//         {
//             mul *= 2;
//         }
//         if(mul == x) return 0;
//         else
//         {
//             return x - mul/2;
//         }
//     }
// }

// int mulofthree(long long int x)
// {
//     if(x == 3) return 0;
//     else
//     {
//         int mul = 3;
//         while(mul < x)
//         {
//             mul *= 2;
//         }
//         if(mul == x) return 0;
//         else
//         {
//             return x - mul/2; 
//         }
//     }
// }

// int main(){
//     long long int x;
//     cin >> x;
//     int ans;
//     int temp;
//     int a = muloftwo(x);
//     int b = mulofthree(x);
//     if(a == 0) ans = 1;
//     else
//     {
//         ans = a + 1;
//     }
//     if(b == 0) temp = 3;
//     else
//     {
//         temp = b + 1;
//     }
//     cout << min(ans,temp);
//     return 0 ;
// }



#include<bits/stdc++.h>
using namespace std;

int main(){
    int x;
    cin >> x;
    int count = 0;
    while(x)
    {
        if(x&1)
        {
            count++;
        }
        x = x >> 1;
    }
    cout << count;
    return 0 ;
}