#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n : ";
    cin>>n;
    if(n%5==0 || n%3==0 ){
        if(n%15!=0){
        cout<<"divisible by 3 or 5 but not by 15";
        }
        else{
        cout<<"not matching condition";
    }    
    }
    else {
        cout<<"not matching condition";
    }
}