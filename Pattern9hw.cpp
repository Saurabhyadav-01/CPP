// Love babbar vid 4 last me hw
#include<iostream>
using namespace std;
int main(){
int i = 1;
int b=5; // for the first line of last pattern
while (i<=5)
{ 
    int j = 5;
    int a=1;
    
    while (j>=i) /* with any value of i let suppose i=4,  j will always initiate 
    with ( j = 5 and update with j-=1) and keep runnig until it met with the
     termination condition that is (j>=i), means 
    (5>=4) this will let the loop run for 2 times only 
    1st one (5>4)
    2nd one  (5-1=4) [j=j-1]    */
    {
        cout<<a<<" ";
        a+=1;
        j-=1;
    }
    // pattern changed
    j=2;
    while (j<=i)
    {
        cout<<"* ";
     j+=1;
    }
    j=2;
    while (j<=i)
    {
        cout<<"* ";
        j+=1;
    }
    j=5;
    while (j>=i)
    {
        cout<<b<<" ";
        b-=1;
        j-=1;  // pattern nhi aa raha h 
    }
    b=5; // to renew the value of b after every completing loop
    b=b-i; // for every next line of the pattern to start with one less than previous one;


    
    
    cout<<endl; // dont touch here
    i+=1;

}
}

