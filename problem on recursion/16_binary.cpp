//no two consecutive 1
#include<iostream>
using namespace std;
void req(string s,int n){
    if(n==0){
        // for(int i=0;i<s.size();i++){
        //     cout<<s[i]<<" ";
        // }
       cout<<s<<endl;
        return;
    }
    req(s+'0',n-1);
    if(s=="" || s[s.size()-1]!='1'){
    req(s+'1',n-1);
    }
}
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    req("",n);
}