#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
  string s="79+4*8/3-";
  stack<string> val;
  for(int i=0;i<s.length();i++){
    if(s[i]>=48 && s[i]<=57) val.push(to_string(s[i]-48));
    else {
               string v2=val.top();
               val.pop();
               string v1=val.top();
               val.pop();
               string ans=v1+s[i]+v2;
               val.push(ans);
        }
    }
  cout<<val.top();
}
