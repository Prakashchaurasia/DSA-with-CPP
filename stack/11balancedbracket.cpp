#include<iostream>
#include<string>
#include<stack>
using namespace std;
bool isbalanced(string s){
    if(s.length()%2!=0) return false;
    stack<char> st;
    for(int i=0;i<s.length();i++){
        if(s[i]=='('){
            st.push('(');
        }
        else{
            if(st.size()==0) return false;
            else st.pop();
        }
    }
    if(st.size()==0) return true;
    else return false;
  
}
int main(){
  string s="()()()";
  cout<<isbalanced(s)<<endl;
  string t="()()(()";
  cout<<isbalanced(t)<<endl;
  string u=")()()()";
  cout<<isbalanced(u)<<endl;
}