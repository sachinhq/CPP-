# include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter n = ";
    cin>>n;
    if((n%5==0 || n%3==0) && (n%15!=0)){
    cout<<"divisible by 3 or 5";
    }
    else if (n%15==0){
        cout<<" divisible by 15";
    }
    else{
        cout<<"not divisible by 15";
    }
}