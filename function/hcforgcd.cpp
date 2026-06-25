#include<iostream>
using namespace std;
gcd(int x,int y){
      int hcf=1;
    for(int i=min(x,y);i>=1;i--){
       if(x%i==0 && y%i==0){
        hcf=i;
        break;
       }
    }
     return hcf;
}
int main(){
    int x;
    cout<<"enter 1st number=";
    cin>>x;
    int y;
    cout<<"enter 2nd number=";
    cin>>y;
    cout<<gcd(x,y);
}