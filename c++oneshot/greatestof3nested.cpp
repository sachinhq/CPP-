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
    if(a>b){ // b can never be the greatest
        if(a>c){
            cout<<a<<" is the greatest";
        }
    else{ // c>a , a>b --c>a>b
        cout<<c<<" is the greatest";
    }    
    }
    else{ //b>a
        if(b>c){
            cout<<b<<" is the greatest";
        }
        else{ //c>b
            cout<<c<<" is the greatest";
        }
    }
    }