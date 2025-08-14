#include <iostream>
using namespace std;
class player{
    private:
    int score;
    int health;

    public:
    //setter
    void setscore(int s){
        score=s;
    }
    void sethealth(int h){
        health=h;
    }
    // getter
    int getscore(){
        return score;
    }
    int gethealth(){
        return health;
    }

};

int main(){
    player nick;
    nick.setscore(100);
    nick.sethealth(200);
    cout<<nick.gethealth()<<endl;
    cout<<nick.getscore()<<endl;
}