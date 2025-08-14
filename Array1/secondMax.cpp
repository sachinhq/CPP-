#include <iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"size of array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
   int max=arr[0];
   for(int i=1;i<=n-1;i++){
    if(max<arr[i]) max=arr[i];
   }
    int smax =INT_MIN;
    for(int i=0;i<=n-1;i++){
        if(smax<arr[i] && arr[i]!=max) smax=arr[i];
    }
    cout<<"largest element is "<<max<<endl;
    cout<<"second largest element is "<<smax;
}       