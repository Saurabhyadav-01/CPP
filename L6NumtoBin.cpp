#include <iostream>
using namespace std;

int main( ){
// number to binary conversion of 8 into 1000
int n,a ;
 
// now do it as professional. We need a loop whhich will work until n is not equal to zero printing answer using a formula (bit* pow (10,i)) + ans
 cout << "Enter the number to print it in binary form"<<endl;
cin>>n;
 a = 0 ;
 int i = 1;
 int bit;
 while (n!=0)
 { bit = n & 1;
    // a = (bit*pow(10,i))+a; 
    // here is a catch pow is used for float and hence some time it round off integers
    a = (bit*i)+a; 
    i= i*10;
   
    n = n >> 1;
    
 }
  cout <<endl<< a;
}
 