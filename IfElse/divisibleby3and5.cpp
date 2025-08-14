#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n : ";
    cin>>n;
    if(n%5==0){
        if (n%3==0 ){
        cout<<"divisible by 3 and 5 both";
        }
        else{
        cout<<"divisible by 5 but not 3";
    }    
    }
    else {
        cout<<"not matching condition";
    }
}