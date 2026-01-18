#include<iostream>
using namespace std;
int main(){
    // space and star pattern
    int i = 1;
    int a = 1;
    while (i<=4)
    { int j = 3;
        while (j >= i)
        {
            cout<<" ";
            j-=1;
        }
         j = 1;
       while (j<=i)
        {
         cout<< a;
         a=a-1;
            
         j+=1;
        }
        a=i;
      a+=1;
        
        cout<<endl;
        i+=1;
    }
}
    
