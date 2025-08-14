#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    // int oddsum=0;
    // int evensum=0;
    // for(int i=1;i<=n;i=i+2){
    //     oddsum+=i;
    // }
    // for(int a=0;a<=n;a=a+2){
    //     evensum+=a;
    // }
    // cout<<oddsum-evensum; 

       //type 2
    //    int sum=0;
    //    for(int i=1;i<=n;i++){
    //     if(i%2!=0) sum+=i;
    //     else sum-=i;
    //     }
    //     cout<<sum;
       //type 3
     int sum=0;
    if(n%2==0) sum=-n/2;
     else sum=-n/2 + n;
     cout<<sum;
}