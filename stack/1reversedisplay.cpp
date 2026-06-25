#include<iostream>
#include<stack>
using namespace std;
void reversedisplay(stack<int>& st){
   stack<int> v;
   while(st.size()!=0){
      cout<<st.top()<<" ";
      v.push(st.top());
      st.pop();
   }
    while(v.size()!=0){
      st.push(v.top());
      v.pop();
   }
}
int main(){
   stack<int> st;
   st.push(10);
   st.push(20);
   st.push(30);
   st.push(40);
   st.push(50);
   reversedisplay(st);
}
