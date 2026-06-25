#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number= ";
    cin>>n;
    int r=0;
    while(n!=0){
        int ld=n%10;   //ld=last digit
        r=10*r+ld;
        n=n/10;
    }
    cout<<r;  // r=reverse number
}