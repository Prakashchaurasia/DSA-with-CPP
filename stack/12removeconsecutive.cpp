#include<iostream>
#include<algorithm>
// #include<string>
#include<stack>
using namespace std;
string removeduplicate(string s){
   stack<char> st;
   st.push(s[0]);
   for(int i=1;i<s.size();i++){
    if(s[i]!=st.top()) st.push(s[i]);
   }
   string n="";
   while(st.size()>0){
    n+=st.top();
    st.pop();
   }
   reverse(n.begin(),n.end());
   return n;
}
int main(){
    string s="aaabbcddaabffg";
    cout<<s<<endl;
    s=removeduplicate(s);
    cout<<s<<endl;
}