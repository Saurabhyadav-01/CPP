#include<iostream>
using namespace std;
void revarray(int array[],int size){
    int darray[100];
    int i;
    for (i = 0 ;i<size; i++){
        darray[i]= array[i];
        // temp array variable to hold the initial array
    }

    for ( i = 0; i < size; i++)
    {
        array[size-1-i] = darray[i];

    }
    return ;
    
}
int main( ){
int arr[19]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19};
int size = 19;
revarray(arr,size);  
// original array is changed
// here we can not do cout<< revarray(arr,9); because cout need some value to print but void fuction does not return any value 
for (int i = 0; i < size; i++)
{
    cout<<arr[i] << ",";

}


}