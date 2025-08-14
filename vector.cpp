#include<iostream>
#include<vector>


using namespace std;

void doExercise(vector<int> &exerciseDays) {
    exerciseDays[4] = 5000;
}

int main() {

    vector<int> exerciseDays; // = vector<int>(5);

    for (int i = 0; i < 15; i++)
    {
        // exerciseDays.insert(exerciseDays.begin() + i, 5 + i);
        exerciseDays.push_back(i + 5);
    }
    
    doExercise(exerciseDays);

    for (int i = 0; i < exerciseDays.size(); i++)
    {
        cout << exerciseDays.at(i) << endl;
    }

    
}