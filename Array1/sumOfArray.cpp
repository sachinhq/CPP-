#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"total numbers to add : ";
    cin>>n;
    int arr[n];
    cout<<"give numbers to add :";
    int sum=0;
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
        
        sum+=arr[i];
    }
    cout<<sum;

}