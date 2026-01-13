#include<iostream> // lec 3 ending
using namespace std;          
int main(){
    int n,i,j;
i=1;
n=6; 
   while(i<=n){
    j=i;
        while(j<=n){
        cout<<"*"; // two more patterns can be observed by replacing * by i and j
        j+=1;}
        cout<<endl;
    
    i+=1;}

}