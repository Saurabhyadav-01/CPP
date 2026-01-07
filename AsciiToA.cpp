#include<iostream>
using namespace std;
int main(){
      /*
       we have to make a code which will print the
      "smaller case for  words from a to z (97-122)
      and will print "upper case for the words from A to Z" (65-90)and 
      print "number for 1 to 9" using the if else case.}

CHARACTER TO ascii value :::::
int a=cin.get();
cout<<a;
                    OR
    int a = 'A';
    a will store ASCII code of A.
    
ASCII Value to character:::::
int a;
cin>>a;
char ch=a;  
cout<<endl<<ch;
*/
cout<<"ENTER THE SINGLE ALPHABET ";
char ch;
int a= cin.get();
cout<<a<<endl;
if(a>=97 && a<123) {
    cout<<"THE ALPHABET IS OF SMALLER CASE";
}

else if(a>=65 && a<91) {
     cout<<"THE ALPHABET IS OF GREATER CASE";
}
// LOOPING

return 0;
}