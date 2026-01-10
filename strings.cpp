#include <iostream>
using namespace std;
int main()
{
    string str ;
    // it is for storing character value which was complicated using the array . while taking input in string via cin we face an issue because after a space given cin doesnt take further input , to overcome this we uses getline.

    getline(cin, str);
    // use this notation to take value in string
    cout << str;
    // we can perform action in string via indexing . It support various actions
    // there are various inbuilt string is_function
}