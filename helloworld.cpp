#include <iostream>
using namespace std;
int main(){
    cout << "Hello world this is Saurabh Yadav"<<endl;
    int age;
    // Next topic is variable and data types:::----
    cin >> age;
    int a = 56;
    float f=56.9;
    bool b=true;
    char c='h';
    double d=45.76;
    double size=sizeof(a);
    double size1=sizeof(f);
    int e='a';
    char G= 97;
    cout << a << endl <<"FLOAT " <<f << endl <<"boolean "<< b << endl << "character "<<c << endl <<"double " <<d << endl 
    << "size of integer "<< size<<endl<<"size of FLOAT "<<size1<<endl<<"ASCII Value of A "<<endl<<e<<endl<<"age is "<<age;
    int i,j;
    cout<<endl<<" now its i and j "<<endl;
    cin>> i>>j;
    if(i>j){
        cout<<"a is greater than b";
    }
    return 0;
}
