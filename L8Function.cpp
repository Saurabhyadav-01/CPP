#include <iostream>
using namespace std;

// Function to calculate the power
int power(int a, int b ){
    int ans = 1;
    int i;
    for(i=1; i <=b; i++){
        ans = ans * a;
    }
    return ans;
}
// function 1 created

//  function to calculate factorial used in nCr 
int fact(int f ){    
    int ans = 1;
    int n;
    while (f>0){
    ans = ans * f;
    f = f - 1;
    }
    return ans;
 }

//  actual nCr calculate using the fact function 
    int nCr(int n, int r) {
        int ans ;
        ans = fact(n)/(fact(r)*fact(n-r));
        return ans;
    }
    




int main ( ){
    
    cout<<"Factorial  is "<< fact(8);
    cout<< endl<<"nCr value is "<< nCr(8,2);

}
