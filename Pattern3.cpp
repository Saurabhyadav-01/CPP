#include<iostream>
using namespace std;
int main(){
    /*
    1
    2 1
    3 2 1
    4 3 2 1 
    */
    int i=1,a;
    while (i <=4)
    {
        int a=i;
        int j=1;
        while (j<=i){
            cout<<a<<" ";
            j+=1;
         a-=1;
        }
     cout<<endl;
     i+=1; 
    }
}

 
