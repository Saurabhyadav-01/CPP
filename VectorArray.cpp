#include <iostream>
#include <vector>
using namespace std;
int main(){

vector<int> nums= {0,0,1,1,1,2,2,3,3,4};
int i,j,k=1,l ;
for ( i = 0; i < nums.size();)
{
    for ( j = 0; j < nums.size(); j++)
    {
        if(nums[i] != nums[j]){
            nums[i+1]=nums[j];

        }
       
    }
 cout<<nums[i]<<",";
    
}

}