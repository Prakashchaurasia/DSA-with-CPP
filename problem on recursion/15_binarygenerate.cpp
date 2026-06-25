#include<iostream>
using namespace std;
void generate(string s,int n){
    if(n==0){
        // for(int i=0;i<s.size();i++){
        //     cout<<s[i]<<" ";
        // }
       cout<<s<<endl;
        return;
    }
    generate(s+'0',n-1);
    generate(s+'1',n-1);
}
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    generate("",n);
}