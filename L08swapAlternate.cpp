#include<iostream>
using namespace std;
void alternateswap(int array[],int size){
    int i,temp;
    for (i = 0 ;i<size; i=i+2){
        temp = array[i];
        array[i] = array[i+1];
        array[i+1]= temp;
        // alternate adjecnt switching between elements;
    
    } return ;
    
}
int main( ){
int arr[18]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18};
int size = 18;
alternateswap(arr,size);  
// original array is changed because pass by refrence approach work here
// here we can not do cout<< revarray(arr,9); because cout need some value to print but void fuction does not return any value 
for (int i = 0; i < size; i++)
{
    cout<<arr[i] << ",";

}
}