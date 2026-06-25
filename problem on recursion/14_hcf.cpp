#include<iostream>
using namespace std;
int hcf(int n1,int n2){
    if(n1==0){
        return n2 ;
    }
     hcf(n2%n1,n1);
}
int main(){
    int n1;
    cout<<"enter n1=";
    cin>>n1;
    int n2;
    cout<<"enter n2=";
    cin>>n2;
    // int r=n2%n1;
    cout<<hcf(n1,n2);
}