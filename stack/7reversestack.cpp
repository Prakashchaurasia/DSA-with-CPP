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
   int y=st.top();
   st.pop();
   recursivepushatbottom(st,val);
   st.push(y);
}
void reverse(stack<int>& st){
   if(st.size()==1) return;
   int x=st.top();
   st.pop();
   reverse(st);
   recursivepushatbottom(st,x);
   // if(st.size()==0) return;
   // reverse(st);

}
int main(){
   stack<int> st;
   st.push(10);
   st.push(20);
   st.push(30);
   st.push(40);
   st.push(50);
   recursivedisplay(st);
   cout<<endl;
   reverse(st);
   recursivedisplay(st);
}
