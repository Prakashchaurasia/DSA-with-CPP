#include<iostream>
#include<stack>
using namespace std;
void recursivedisplay(stack<int>& st){
   if(st.size()==0) return;
   int x=st.top();
   st.pop();
   recursivedisplay(st);
   cout<<x<<" ";
   st.push(x);
}
void recursivepushatbottom(stack<int>& st,int val){
   if(st.size()==0) {
      st.push(val);
      return;
   }
   int x=st.top();
   st.pop();
   recursivepushatbottom(st,val);
   st.push(x);
}
int main(){
   stack<int> st;
   st.push(10);
   st.push(20);
   st.push(30);
   st.push(40);
   st.push(50);
   recursivedisplay(st);
   recursivepushatbottom(st,0);
   cout<<endl;
   recursivedisplay(st);
}
