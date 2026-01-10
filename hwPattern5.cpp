#include<iostream>
using namespace std;
int main (){
    int i = 1;
    while (i<=5)
    {
      // 1st pattern
      int j = 4;
     while (j>=i)
        {
            cout<< " ";
            j-=1;
        }
         // 2nd pattern
         j = 1;
         int a = 1;
        while (j<=i)
        {
            cout<<a;
            j+=1;
            a+=1;
        }
        //3rd pattern 
        j = 2; // this cause formation of 3rd pattern from 2nd row
        int b=1;
        while (j<=i)
        {
            cout<<b;
            j+=1;
            b+=1;
        }
     //4th pattern
     j = 4;
     while (j>=i)
        {
            cout<< " ";
            j-=1;
        }
        cout<<endl;
        i+=1;
    }
    
}