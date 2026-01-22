#include <iostream>
using namespace std;

int duplicate(int array[],int size){
    
    for (int i = 0; i < size; i++)
    {
        for ( int j = 0; j < size; j++)
        { 
            if (i == j){
                continue;
    
            }
            
         else if (array[i]==array[j])
            { 
                return 1;
            }
            
        }
    } return 0;
}

int main() {
    int array[] = {1,2,3,4,5,6,7,4};
    int a = duplicate(array,8);
    cout << a;
    
}
