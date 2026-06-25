#include<iostream>
#include<algorithm>
using namespace std;
void subset(string s,string ans,int idx,bool flag){
 if(idx==s.size()){
    cout<<"("<<ans<<")"<<" ";
    return;
 }
 char ch=s[idx];
 if(s[idx]==s[idx+1]){
   if(flag==true) subset(s,ans+ch,idx+1,true);
    subset(s,ans,idx+1,false);
 }
 else{
     if(flag==true) subset(s,ans+ch,idx+1,true);
    subset(s,ans,idx+1,true);
 }
}
int main(){
    string s="abaa";
    sort(s.begin(),s.end());
    subset(s,"",0,true);
}
//  char ch=s[idx];
//  if(s[idx]==s[idx+1]) {
//     if(flag==true) subset(s,ans+ch,idx+1,true);
//     subset(s,ans,idx+1,false);
//  }
//  else {
//   if(flag==true) subset(s,ans+ch,idx+1,true);
//   subset(s,ans,idx+1,true);
//  }