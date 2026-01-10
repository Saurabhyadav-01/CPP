#include  <iostream>
using namespace std ;
int SumArray(int arr[],int n ){
    int sum = 0;
    int i;
    for (i = 0; i < n; i++){
        sum = sum + arr[i];
    }
    return sum;
}


int main ( ) {
    int Name[5] = {1,2,3,4,5};
    cout <<"Sum of the element of the array is = "<< SumArray(Name,5);

}