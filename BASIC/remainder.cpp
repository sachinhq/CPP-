#include <iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter value of divident = ";
    cin>>a;
    int b;
    cout<<"enter value of divisor = ";
    cin>>b;
    int q;
    q=a/b;
    int r;
    r = a-(b*q);
    cout<<r<<" is the remainder"; 
}