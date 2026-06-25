#include<iostream>
#include<stack>
#include<string>
using namespace std;
int priority(char ch){
    if(ch=='*' || ch=='/') return 2;
    if(ch=='+' || ch=='-') return 1;   
}
string solve(string v1,string v2,char oper){
    string str="";
    str=oper+v1+v2;
    return str;
}
int main(){
  string s="*1+(2+6)*4/8-3";
  stack<string> val;
  stack<char> op;
  for(int i=0;i<s.length();i++){
    if(s[i]>=48 && s[i]<=57) val.push(to_string(s[i]-48));
    else {
        if(s[i]==')'){
            while(op.top()!='('){
               string v2=val.top();
               val.pop();
               string v1=val.top();
               val.pop();
               char oper=op.top();
               op.pop();
               string ans=solve(v1,v2,oper);
               val.push(ans);
            }
            op.pop();
        }
        else if(op.size()==0 ||op.top()=='(' || s[i]=='(' ||priority(s[i])>priority(op.top())) op.push(s[i]);
        else{
            while(op.size()>0 && priority(s[i])<=priority(op.top())){
               string v2=val.top();
               val.pop();
               string v1=val.top();
               val.pop();
               char oper=op.top();
               op.pop();
               string ans=solve(v1,v2,oper);
               val.push(ans);
            }
            op.push(s[i]);
        }
    }
  }
  while(op.size()>0){
    string v2=val.top();
    val.pop();
    string v1=val.top();
    val.pop();
    char oper=op.top();
    op.pop();
    string ans=solve(v1,v2,oper);
    val.push(ans);
  }
  cout<<val.top();
}
