#include <iostream>
#include <map>
#include <vector>


using namespace std;

int main(int argc, char const *argv[])
{
 
    map<int, int> key_exists;

    map<string, int> name_age;

    vector<string> names = { "sachin", "subham" };
    vector<int> ages = { 24, 29 };



    for (int i = 0; i < names.size(); i++) {
        string name = names[i];
        int age = ages[i];

        name_age[name] = age;
    }

     
    for (int i = 0; i < names.size(); i++) {
        string name = names[i];

        cout << name << name_age[name] << endl;
    }
    

    /*
        {
    sachin: 24,
    subham: 29
    } 
    */



    // vector<int> nums = { 1, 2, 5, 7};

    // for (int i = 0; i < nums.size(); i++) {
    //     key_exists[nums[i]] = i;
    // }



    // for (int i = 0; i < key_exists.size(); i++) {
    //     cout << key_exists[nums[i]] << endl;
    // }


    
    return 0;
}
