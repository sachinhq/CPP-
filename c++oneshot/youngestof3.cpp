#include <iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the age of ram is = ";
    cin>>a;
    int b;
    cout<<"enter the age of shyam is = ";
    cin>>b;
    int c;
    cout<<"enter the age of ajay is = ";
    cin>>c;
         if(a<b){
            if(a<c){
                cout<<a<<" is the youngest";
            }
            else{
                cout<<c<<" is the youngest";
            }
         }
         else{
            if(b<c){
                cout<<b<<" is the youngest";
            }
            else{
                cout<<c<<" is the youngest";
            }
         }


     
         }
