#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number= ";
    cin>>n;
    int a=1;
    while(n!=0){
       int p=n%10;
       a=a*p;
       n=n/10; 
    }
   cout<<"Product of digit= "<<a;

}