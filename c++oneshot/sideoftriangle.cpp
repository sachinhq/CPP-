#include <iostream>
using namespace std;
int main (){
    int a;
    cout<<"enter the value of side a = ";
    cin>>a;
    int b;
    cout<<"enter the value of side b = ";
    cin>>b;
    int c;
    cout<<"enter the value of side c = ";
    cin>>c;
    if((a+b)>c && (a+c)>b && (b+c)>a ){
        cout<<"valid triangle";
    }
    else{
        cout<<"invalid triangle";
    }
}