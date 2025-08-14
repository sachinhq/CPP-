# include <iostream>
using namespace std;
int main(){
    int cp;
        cout<<"enter value of CP = ";
        cin>>cp;
    int sp;
        cout<<"enter value of SP = ";
        cin>>sp;
     if(cp>sp){
            cout<<"loss"<<endl;
            cout<<cp-sp;
            }
     else if(sp>cp){
            cout<<"profit"<<endl;
            cout<<sp-cp;
            }
     else{
            cout<<"no profit no loss";
            }


}