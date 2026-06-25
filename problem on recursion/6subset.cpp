// #include<iostream>
// using namespace std;
// void subset(string s,string ans){
//     if(s.size()==0){
//         cout<<"("<<ans<<")"<<" ";
//         return;
//     }
//     char ch=s[0];
//     subset(s.substr(1),ans+ch);
//     subset(s.substr(1),ans);
// }
// int main(){
// string s;
// getline(cin,s);
// subset(s,"");
// }
// second method
#include<iostream>
using namespace std;
void subset(string s,string ans,int idx){
 if(idx==s.size()){
    cout<<"("<<ans<<")"<<" ";
    return;
 }
 char ch=s[idx];
 subset(s,ans+ch,idx+1);
  subset(s,ans,idx+1);
}
int main(){
    string s;
    getline(cin,s);
    subset(s,"",0);
}