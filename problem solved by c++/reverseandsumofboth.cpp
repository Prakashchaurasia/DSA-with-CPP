#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number= ";
    cin>>n;
    int p=n;  //storing number
    int r=0;
    while(n!=0){
        int ld=n%10;   //ld=last digit
        r=10*r+ld;
        n=n/10;
    }
    cout<<r<<endl;  // r=reverse number
    cout<<(p+r);
}