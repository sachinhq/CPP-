#include<iostream>
using namespace std;

class player{
    public:
    int health;
    int score;
};
int main(){
    player amit;
    amit.score=50;
    amit.health=20;
    cout<<amit.score<<endl;
    cout<<amit.health<<endl;
}