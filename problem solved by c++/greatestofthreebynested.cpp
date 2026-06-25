#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the 1st number=";
    cin>>a;
    int b;
    cout<<"enter the 2nd number=";
    cin>>b;
    int c;
    cout<<"enter the 3rd number=";
    cin>>c;
    if(a>b){
        if(a>c)
         cout<<a<<" is the greatest";
        else
         cout<<c<<" is the greatest";
    }
    else  //(b>a)
       if(b>c)
         cout<<b<<" is the greatest";
       else
         cout<<c<<" is the greatest";
}

