# include <iostream>
using namespace std ;
int main ( ){
    int a = 0;
    int b = 1;
    int i;
    int n = 5;
    // cin>> n;
    int nextfib,count;
    for ( i = 2; i < n; i++)
    {
    nextfib= a + b;
    a = b;
    b = nextfib;
    
    }
    cout <<n<<"th Term Of The Fibbonaaci Series Is " << nextfib;
}