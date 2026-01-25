#include <iostream>
using namespace std;

int main( ){
    cout<<" Press a for addition of 6 & 3"<< endl<<
    " Press s for substraction"<< endl<<
    " Press d for multiplication"<< endl<<
    " Press e for divide"<< endl;
    int a = 6;
    int b = 3;
    char ch;
    cin>>ch;
   switch (ch)
   {
    
   case 'a':
    cout<< a + b;
    break;
   case 's':
    cout<< a - b;
    break;
   case 'd':
   cout << a * b;
    break;
    case 'e':
        cout << a/b;
   
   default:
    break;
   }
   
}
   