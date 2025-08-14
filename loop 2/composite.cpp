#include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    if(n==1 || n==2){
        cout<<"not a composite number";
    }
    for(int i=2;i<=n-1;i++){

        if(n%i==0){
            cout<<n<<" is a composite number";
            break;
        }
        else{
            cout<<"not a composite number";
            break;
        }
    }
}