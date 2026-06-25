#include<iostream>
using namespace std;
int pow(int b,int p){
   if(p==1) return b;
   else if(p==0) return 1;
   else if(p%2==0) {
    int ans= pow(b,p/2);
    return ans*ans;
    // return pow(b,p/2)*pow(b,p/2);
   }
   else  {
     int ans= pow(b,p/2);
     return ans*ans*b;
    // return pow(b,p/2)*pow(b,p/2)*b;
   }
}
int main(){
    int b;
    cout<<"Enter base=";
    cin>>b;
    int p;
    cout<<"Enter power=";
    cin>>p;
    cout<<pow(b,p);
    
}