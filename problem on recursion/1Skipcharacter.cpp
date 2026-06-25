#include<iostream>
#include<string>
using namespace std;
void removechar(string s,string str,int idx){
    if(idx==str.size()){
        cout<<s;
        return;
    }
  char ch=str[idx];
  if(ch=='a') removechar(s,str,idx+1);
  else removechar(s+ch,str,idx+1);
}
int main(){
    string str;
    getline(cin,str);
    // int n=str.size();
    // string s="";
    // for(int i=0;i<n;i++){
    //     if(str[i]=='a' || str[i]=='A') continue;
    //     else s+=str[i];
    // }
    // cout<<s;
    // return 0;
    removechar("",str,0);
}