#include <iostream>
using namespace std;
class Gun{
    public:
    int ammo;
    int damage;
    int scope;
};
class player
{
private:
   class Helmet{
       int hp;
       int level;
     public:
      void sethp(int hp){
        this->hp=hp;
      }
      void setlevel(int level){
        this->level=level;
      }
      int gethp(){
        return hp;
      }
      int getlevel(){
        return level;
      }

   };
public:
    int getscore()
    {
        return score;
    }
    int getage()
    {
        return age;
    }
    int gethealth()
    {
        return health;
    }
    bool isalive()
    {
        return alive;
    }
    Gun getgun(){
        return gun;
    }
    void gethelmet(){
        cout<<helmet.gethp()<<endl;
        cout<<helmet.getlevel()<<endl;
    }
    void setscore(int s)
    {
        score = s;
    }
    void setage(int a)
    {
        age = a;
    }
    void sethealth(int h)
    {
        health = h;
    }
    void setIsalive(bool al)
    {
        alive = al;
    }
    void setgun(Gun g){
        gun=g;
    }
    void sethelmet(int level){
        Helmet *helmet=new Helmet;
        helmet->setlevel(level);
        int health=0;
        if(level==1) health=25;
        else if(level==2) health=50;
        else if(level==3) health=75;
        else cout<<"invalid level!!"<<endl;
        helmet->sethp(health);
         this->helmet=*helmet;
    }

    int score;
    int age;
    int health;
    bool alive;
    Gun gun; 
    Helmet helmet;

};
// int add(player a, player b)
// {
//     return a.getage() + b.getage();
// }
// int add1(int a, int b)
// {
//     return a + b;
// }
// player maxof(player a,player b){
//     if(a.getscore()>b.getscore()) return a;
//     return b;
// }
int main()
{
    Gun akm;
    akm.ammo=60;
    akm.damage=70;
    akm.scope=2;

    player ram;
    ram.setscore(70);
    ram.setage(20);
    ram.sethealth(80);
    ram.setIsalive(true);
    ram.setgun(akm);
    ram.sethelmet(2);
 
    Gun awm;
    awm.ammo=70;
    awm.damage=50;
    awm.scope=8;

    player shyam;
    shyam.setscore(90);
    shyam.setage(22);
    shyam.sethealth(60);
    shyam.setIsalive(false);
    shyam.setgun(awm);
    shyam.sethelmet(4);

    // cout << add(ram, shyam) << endl;
    // cout << add1(ram.getscore(), shyam.getscore())<<endl;
    
    // player raj=maxof(ram,shyam);
    // cout<<raj.getscore();
    Gun gun123=ram.getgun();
    cout<<gun123.damage<<endl;
    cout<<gun123.ammo<<endl;
    cout<<gun123.scope<<endl;
 
    ram.gethelmet();
    shyam.gethelmet();
}