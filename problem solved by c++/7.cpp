#include<iostream>
using namespace std;
int print(int n,int x){
    if(n==0) return x;
    x=x+n;
   print(n-1,x);
}  
int main(){
    int n,x=0;
    cout<<"enter n=";
    cin>>n;
    cout<<print(n,x);
}