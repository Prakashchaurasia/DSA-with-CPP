#include<iostream>
using namespace std;
int mini(int a,int b){
    int x;
    if(a<b) x=a;
    else  x=b;
    return x;
}
int main(){
int a;
cout<<"enter a=";
cin>>a;
int b;
cout<<"enter b=";
cin>>b;
cout<<"minimum of "<<a<<" and "<<b<<" is "<<mini(a,b);
}