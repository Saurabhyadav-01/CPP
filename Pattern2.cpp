#include <iostream>
using namespace std;
int main()
{

    /* MAIN FORMAT OF ENTERING DATA IN MATRIX FORMAT..

     int i=1;
      while(i <=4){

          int j=1;
          while(j<=4){
              cout<<i;
              j+=1;

       }
       cout<<endl;
       i+=1; }
      }

    PROBLEM 1-  printing the pattern given below
       123
       456
       789     */

    int a = 1, b = 1;
    int i = 1;
    cout << endl
         << " Here we are going to print another star pattern of square of dimention 3*3" << endl;
    while (i <= 3)
    {
        int j = 1;
        while (j <= 3)
        {
            cout << a << " ";
            a += 1;
            j += 1;
        }
        cout << endl;

        i += 1;
        b += 3;
        a = b;
    }

    // PROBLEM 2.......................................

    cout << " Here we are going to print another star pattern of square of dimention 8*8 " << endl;
    int k = 1;
    while (k <= 4)
    {

        int l = 1;
        while (l <= k)
        {
            cout << "* ";
            l += 1;
        }
        cout << endl;
        k += 1;
    }

    // PROBLEM 3 .........................................
    cout << " Here we are going to print another star pattern of square of dimention 4  " << endl;
    int m = 1, c = 1;
    while (m <= 4)
    {

        int n = 1;
        while (n <= m)
        {
            cout << c << " ";
            n += 1;
            c += 1;
        }
        cout << endl;
        m += 1;
    }
}
