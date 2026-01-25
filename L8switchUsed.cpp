#include <iostream>
using namespace std;
int main(){

    // number of notes required
   int n ;
   cout << " Enter The Amount to check notes ";
   cin >> n;
   int a;
   int i = 1;
   switch (i)
   {
   case 1:
     a = n/100;
    if( n % 100 == 0){
        cout << "Total 100 rs note required is "<< a << endl ;
    }
    else{
        cout << a << " Note of 100 required. " << endl;
        n = n - (100*a);
    }
   case 2:
     a = n/50;
    if( n % 50 == 0){
        cout << "Total 50 rs note required is "<< a << endl;
    }
    else{
        cout << a << " Note of rs 50 required. " << endl;
        n = n - (50*a);
    }
   case 3:
    a = n/20;
    if( n % 20 == 0){
        cout << "Total 20 rs note required is "<< a << endl;
    }
    else{
        cout << a << " Note of 20 required. " << endl;
        n = n - (20*a);
    }
   case 4:
    a = n/10;
    if( n % 10 == 0){
        cout << a << " Note of 10 required is "<< endl ;
    }
    else{
        cout << a << " Note of 10 required. ";
        n = n - (100*a);
    }
    break;
   
   default:
    break;
   }
//    Note wala khtm

// A.P. wala start
cout << endl << " Enter the term of ap ";

cin >>  a;
int ap;
ap = 3*a + 7;
cout << a<<"th term of A.P. is = "<<ap << endl;

// ap end 




int m ;
cout<< " Enter the first number " << endl;
cin >> m;
int o ;
cout<< " Enter the first number " << endl;
cin >> o;
int j = 1;
int count = 0;
int bit;
switch (j)
{
case 1:
    while (m > 0)
    {
        bit = m & 1;
        m = m >> 1;
        if ( bit == 1){
            count ++;
        }
    }
    
case 2:
    while (o > 0)
    {
        bit = o & 1;
        o = o >> 1;
        if ( bit == 1){
            count ++;
        }
    }
    cout << " total set bit = " << count ;
    break;
    
    

default:
    break;
}





}