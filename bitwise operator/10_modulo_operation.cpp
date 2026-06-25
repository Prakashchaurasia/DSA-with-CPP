#include<iostream>
using namespace std;
int modulo1(int a,int b,int c){
    return ((a%c)+(b%c))%c;
}
int modulo2(int a,int b,int c){
    //(a-b)%c=((a%c-b%c)+c)%c;
    return ((a%c-b%c)+c)%c;
}
int modulo3(int a,int b,int c){
   // (a*b)%c=(a%c)*(b%c);
    return ((a%c)*(b%c))%c;
}
int main(){
    int n=INT8_MAX;
    // If we want to add n+n and then take modulo with any no then
    // we can do it one by one 1st we take modulo with n and then add 
    //(n+n)%c==(n%c)+(n%c)
    //(a-b)%c==((a%c-b%c)+c)%c
    //(a*b)%c==((a%c)*(b%c))%c
    int a=20,b=5,c=3;
    cout<<modulo1(a,b,c)<<endl;
    cout<<modulo2(a,b,c)<<endl;
    cout<<modulo3(a,b,c)<<endl;

    
}