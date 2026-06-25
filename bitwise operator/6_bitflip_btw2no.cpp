#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter x=";
    cin>>x;
    int y;
    cout<<"enter y=";
    cin>>y;
    cout<<"no of bits require to flip so that one number becomes another is "<<__builtin_popcount(x^y);
}
