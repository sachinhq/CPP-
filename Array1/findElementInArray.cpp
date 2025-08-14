#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"size of array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"enter element x :";
    cin>>x;
    bool flag=false; //false -->means not found element
    for(int i=0;i<=n-1;i++){
    if(arr[i]==x) flag=true;
    }
    if(flag==true) cout<<"element found in array";
    else cout<<"element not found";
    
}       