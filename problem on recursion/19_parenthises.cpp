#include<iostream>
using namespace std;
void parenthises(string s,int open,int close,int n){
    if(open==n && close==n){{
        cout<<s<<" ";
    }
    cout<<endl;
    return;
    }
    if(open>=close){
        if(open<n){
        parenthises(s+'(',open+1,close,n);
        }
        if(close<n){
        parenthises(s+')',open,close+1,n);
        }
   }
}
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    parenthises("",0,0,n);
}