#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"total numbers in array: ";
    cin>>n;
    int arr[n];
    cout<<"give numbers  :";
    int count=0;
    int x;

    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
        }
        cout<<"enter x : ";
        cin>>x;
        for(int i=0;i<=n-1;i++){
        if(arr[i]>x) count+=1;
            }
            cout<<count;
}
