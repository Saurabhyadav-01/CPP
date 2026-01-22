#include <iostream>
using namespace std;
void commanArr(int arr1[],int n, int arr2[],int m){
  
    int i,j,k=0 ;
    for (i=0;i<n;i++){
        for (j=k; j < m;j++)
        {
           if (arr1[i]==arr2[j])
           {
            cout<<arr2[j]<<",";
            k=j; // this will prevent the loop starting from zero everytime, since array is sorted 
            j=m; //this will prevent extra looping when desired output is recieved.
            
           }   
           
           
        }   
    }    
}
// common elements of both array are written 

int main() {

int arr1[14]={1,3,7,12,17,18,21,24,26,31,33,36,39,42};
int arr2[12]={1,2,4,7,8,13,17,21,28,31,39,42};

commanArr(arr1,14,arr2,12);
}
