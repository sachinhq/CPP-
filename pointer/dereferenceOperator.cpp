#include <iostream>
using namespace std;
int main (){
    int x=122;
    int* p=&x;
    cout<<x<<endl;
    *p=5; // p ke andr jo adress rakha h us address pe jao aur ushka value update kr do.
    cout<<x;
}
    