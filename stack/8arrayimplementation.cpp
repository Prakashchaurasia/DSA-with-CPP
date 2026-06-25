#include<iostream>
using namespace std;
class Stack{
  public:
  int idx;
  int arr[5];
  Stack(){
     idx=-1;
  }
  void push(int val){
    if(idx==sizeof(arr)/sizeof(arr[0])-1) {
        cout<<"stack is Full!"<<endl;
        return;
    }
    idx++;
    arr[idx]=val;
  }
  void pop(){
    if(idx==-1) {
        cout<<"stack is empty!"<<endl;
        return;
    }
    idx--;
  }
  int top(){
    if(idx==-1) {
        cout<<"stack is empty!"<<endl;
        return -1;
    }
     return arr[idx];
  }
  int size(){
    return idx+1;
  }
};
int main(){
   Stack st;
   cout<<st.top()<<endl;
   st.push(10);
   st.push(20);
   cout<<st.top()<<endl;
   st.pop();
   cout<<st.top()<<endl;
   st.push(30);
   st.push(40);
   cout<<st.top()<<endl;
   st.push(50);
   
}