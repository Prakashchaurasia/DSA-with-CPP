#include <iostream>
using namespace std;
class player
{
private:
    int score;
    int age;
    int health;
    bool alive;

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
};
int add(player a, player b)
{
    return a.getage() + b.getage();
}
int add1(int a, int b)
{
    return a + b;
}
player maxof(player a,player b){
    if(a.getscore()>b.getscore()) return a;
    return b;
}
int main()
{
    player ram;
    ram.setscore(70);
    ram.setage(20);
    ram.sethealth(80);
    ram.setIsalive(true);

    player shyam;
    shyam.setscore(90);
    shyam.setage(22);
    shyam.sethealth(60);
    shyam.setIsalive(false);

    cout << add(ram, shyam) << endl;
    cout << add1(ram.getscore(), shyam.getscore())<<endl;
    
    player raj=maxof(ram,shyam);
    cout<<raj.getscore();

}