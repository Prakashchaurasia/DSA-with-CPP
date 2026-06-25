#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    // bool flag=true;
    int a=1;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            // flag=false;
            a=0;
            break;
        }
    }
    if(n==1) cout<<"neither prime nor composite";
    // else if(flag==false) cout<<"composite number";
    else if(a==0) cout<<"composite number";
    else cout<<"prime number";
    
}