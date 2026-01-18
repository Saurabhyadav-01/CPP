#include<iostream>
using namespace std;
int main(){
    // space and star pattern
    int i = 1;
    
    while (i<=5)
    { int j = 5;
        int a = 1;
        while (j >= i)
        {
            cout<<a;
            j-=1;
            a+=1;
        }
         j =1 ;
       while (j<=i)
        {
         cout<< "*";
         j+=1;
    
        }
      a=1;
        
        cout<<endl;
        i+=1;
    }
}
    
