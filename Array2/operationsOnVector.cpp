#include<iostream>
#include <vector>
using namespace std;
int main (){
    vector<int> v;
    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    v.push_back(7);
    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    v.push_back(7);
    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    v.push_back(7);
    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    v.push_back(7);
    v.push_back(6);
    v.push_back(1);
    v.push_back(3);
    v.push_back(7);

    cout<<"size is: "<<v.size()<<endl;
    cout<<"capacity is: "<<v.capacity();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    cout<<endl;
    cout<<"Now size is: "<<v.size()<<endl;
    cout<<"capacity is: "<<v.capacity();//capacity will always same 



}