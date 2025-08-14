#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter value of n : ";
    cin>>n;
    int a=1;
    int b=1;
    int sum=a+b;
    for(int i=1;i<=n-2;i++){
        sum=a+b;
        a=b;
        b=sum;
    }
    cout<<b;
    
}
  