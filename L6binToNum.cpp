#include <iostream>
using namespace std;
int main( ){
    int n,digit,ans=0,i = 1;
    cout << "Enter binary value to convert";
    cin >> n;
    while (n!=0)
    {
        digit = n % 10;
        ans = i*digit + ans;
        i = i*2;
        n = n / 10;

    }
    cout << ans;
    

}