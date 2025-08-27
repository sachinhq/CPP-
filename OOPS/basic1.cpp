#include <iostream>
using namespace std;
class teacher{
    private:
        double salary;
    public:
         teacher(){
            cout<<"Hi,i am a constructor"<<endl;;
         }
        string name;
        string dept;
        string subject;
        string newDept = "civil";
    void changeDept(string newDept){
        dept = newDept;
    }

};

int main(){
    teacher t1;
    t1.name="sachin";
    //t1.dept="CSE";
    t1.subject="cpp";

    cout<<t1.dept;
}