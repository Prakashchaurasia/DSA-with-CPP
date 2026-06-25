#include <iostream>
using namespace std;
class book
{
public:
    char name;
    int price;
    int pages;
    int countbooks(int p)
    {   
        int count=0;
        if (price < p ) count++;
        return count;
    }
    bool isbookpresent(char title)
    {
        if(title==name) return true;
        return false;
    }
};
int main()
{
    book harrypotter;
    harrypotter.name='A';
    harrypotter.price=100;
    harrypotter.pages=500;
    cout<<harrypotter.countbooks(50)<<endl;
    cout<<harrypotter.isbookpresent('A');
}