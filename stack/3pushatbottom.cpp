#include<iostream>
#include<stack>
using namespace std;
void pushatbottom(stack<int>& st,int val){
   stack<int> v;
   while(st.size()!=0){
      v.push(st.top());
      st.pop();
   }
    st.push(val);
    while(v.size()!=0){
      st.push(v.top());
      v.pop();
   }
}
void display(stack<int>& st){
   stack<int> v;
   while(st.size()!=0){
      v.push(st.top());
      st.pop();
   }
    while(v.size()!=0){
      cout<<v.top()<<" ";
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
   pushatbottom(st,0);
   display(st);
}
