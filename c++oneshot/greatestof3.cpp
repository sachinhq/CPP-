#include <iostream>
using namespace std;
int main (){
    int a;
    cout<<"enter the value of a = ";
    cin>>a;
    int b;
    cout<<"enter the value of b = ";
    cin>>b;
    int c;
    cout<<"enter the value of c = ";
    cin>>c;
    if(a>b && a>c){
        cout<<a<<" is the greatest";
    }
    else if(b>a && b>c){
        cout<<b<<" is the greatest";
    }
    else{
        cout<<c<<" is the greatest";
    }
    }