#include<iostream>
using namespace std;
int uniqueNo(int array[],int size){
    int sum = 0;
    for (int i = 0 ; i<size; i=i++){
    sum = array[i] ^ sum;     //use xor logic which give 0 when both element  is_same
    }
    return sum;
}

int main( ){
int arr[7]={3,7,2,2,7,3,4};
int size = 7;
int a =  uniqueNo(arr,size);  
cout << a;
return 0;
} 