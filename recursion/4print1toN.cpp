#include <iostream>
using namespace std;
void print(int n,int x){
    if(x>n) return;
    cout<<x<<endl;
    print(n,x+1);     //by extra variable
}
int main()
{
    int n;
    cout << "enter number=";
    cin >> n;
    int x=1;
    print(n,x);
   
}