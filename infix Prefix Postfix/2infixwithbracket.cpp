#include<iostream>
#include<stack>
#include<string>
using namespace std;
int priority(char ch){
    if(ch=='*' || ch=='/') return 2;
    if(ch=='+' || ch=='-') return 1;   
}
int solve(int v1,int v2,char oper){
    if(oper=='+') return v1+v2;
    else if(oper=='-') return v1-v2;
    else if(oper=='*') return v1*v2;
    else return v1/v2;
}
int main(){
  string s="1+(2+6)*4/8-3";
  stack<int> val;
  stack<char> op;
  for(int i=0;i<s.length();i++){
    if(s[i]>=48 && s[i<=57]) val.push(s[i]-48);
    else {
        if(s[i]==')'){
            while(op.top()!='('){
               int v2=val.top();
               val.pop();
               int v1=val.top();
               val.pop();
               char oper=op.top();
               op.pop();
               int ans=solve(v1,v2,oper);
               val.push(ans);
            }
            op.pop();
        }
        else if(op.size()==0 ||op.top()=='(' || s[i]=='(' ||priority(s[i])>priority(op.top())) op.push(s[i]);
        else{
            while(op.size()>0 && priority(s[i])<=priority(op.top())){
               int v2=val.top();
               val.pop();
               int v1=val.top();
               val.pop();
               char oper=op.top();
               op.pop();
               int ans=solve(v1,v2,oper);
               val.push(ans);
            }
            op.push(s[i]);
        }
    }
  }
  while(op.size()>0){
    int v2=val.top();
    val.pop();
    int v1=val.top();
    val.pop();
    char oper=op.top();
    op.pop();
    int ans=solve(v1,v2,oper);
    val.push(ans);
    }
  cout<<val.top();
}
