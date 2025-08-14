 #include <iostream>
 using namespace std;
 int main(){
    int ch=65;
    while((ch>=65 && ch<=90) || (ch>=97 && ch<=122)){
        cout<<(char)ch<<" "<<ch<<endl;
        ch++;
        
    }
 } 