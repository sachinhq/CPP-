#include <iostream>
using namespace std;
class player{
    private:
    int health;
    int score;
    int age;
    bool alive;

    public:
    void sethealth(int h){
        health=h;
     }
     void setscore(int s){
        score=s;
     }
     void setage(int a){
        age=a;
     }
     void setalive(bool al){
        alive=al;
     }
     int gethealth(){
        return health;
     }
     int getscore(){
        return score;
     }
     int getage(){
        return age;
     }
     bool getalive(){
        return alive;
     }
  
     
};
int addscore(player a,player b){
    return a.getscore()+b.getscore();
  }
  player getmaxscore(player a,player b){
    if(a.getscore()>b.getscore()){
        return a;
    }
    else{
        return b;
    }
  }
int main(){
    player nick;
    nick.sethealth(200);
    nick.setscore(100);
    nick.setage(10);
    nick.setalive(true);
     
    player rahul;
    rahul.sethealth(100);
    rahul.setscore(10);
    rahul.setage(12);
    rahul.setalive(true);

    cout<<addscore(nick,rahul)<<endl;

    player sanket=getmaxscore(nick,rahul);
    cout<<sanket.getscore();

    // cout<<nick.gethealth()<<endl;
    // cout<<nick.getscore()<<endl;
    // cout<<nick.getage()<<endl;
    // cout<<nick.getalive()<<endl;

}