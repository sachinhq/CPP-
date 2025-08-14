# include <iostream>
using namespace std;
int main(){
    int l;{
        cout<<"enter the value of length = ";
        cin>>l;
        }
    int b;{
        cout<<"enter the value of breadth = ";
        cin>>b;
        }
    int area = l*b;{
         cout<<"area of rectangle = "<<area<<endl;
         //cout<<l*b<<endl;
         }
    int perimeter = 2*(l+b);{
         cout<<"perimeter of rectangle = "<<perimeter<<endl;
         //cout<<2*(l+b)<<endl;
         }
     if(area>perimeter){
        cout<<"area greater than perimeter";
     }
     else if(perimeter>area){
        cout<<"perimeter greater than area";
     }
     else{
        cout<<"area = perimeter";
    }
}




