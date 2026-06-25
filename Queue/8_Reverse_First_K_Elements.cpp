#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int>& q){
    int n=q.size();
    for(int i=0;i<n;i++){
         int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}
queue<int> reverse(queue<int>& q,int k){
   stack<int> s;
   int n=q.size();
   for(int i=0;i<k;i++){
     int x=q.front();
     q.pop();
     s.push(x);
   }
   for(int i=0;i<k;i++){
    int y=s.top();
     s.pop();
     q.push(y);
   }
   for(int i=1;i<=n-k;i++){
     int x=q.front();
     q.pop();
     q.push(x);
   }
   return q;
}
int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    display(q);
    reverse(q,2);
    display(q);
    
}