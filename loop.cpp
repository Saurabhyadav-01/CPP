// sum of all the even number from 1 to n
#include <iostream>
using namespace std;
int main(){
    int i,n,sum;
    sum = 0;
    cout<<"enter number n "<< endl;
    cin>>n;
    i=2;
    while (i<=n){
    sum = sum + i;
    i+=2;
}

    cout<< "the sum of numbers from 1 to " <<n<<" is "<<sum;
    return 0;
    }
    
