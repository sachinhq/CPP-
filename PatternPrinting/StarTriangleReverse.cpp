#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number of rows : ";
    cin>>n;
    // number of stars in a column = n+1-i.
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
        cout<<j; //replace j by'*' for star triangle reverse.
        }
        cout<<endl;
    }
}