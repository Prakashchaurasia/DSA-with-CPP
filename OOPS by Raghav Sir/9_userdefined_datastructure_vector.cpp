#include<iostream>
using namespace std;
class Vector{
 public:
  int size;
  int capacity;
  int* arr;

  Vector(){
    size=0;
    capacity=1;
    arr=new int[1];
  }
  void add(int ele){
    if(capacity==size){
        capacity*=2;
        int* arr2=new int[capacity];
        for(int i=0;i<size;i++){
            arr2[i]=arr[i];
        }
        arr=arr2;
    }
    arr[size++]=ele;  //pehle arr[size]=ele  hoga then size++
  }
  void print(){
     for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
     }
     cout<<endl;
  }
};
int main(){
   Vector v;
   cout<<v.size<<" "<<v.capacity<<endl;
   v.add(10);
   v.print();
   cout<<v.size<<" "<<v.capacity<<endl;
    v.add(15);
   v.print();
   cout<<v.size<<" "<<v.capacity<<endl;
    v.add(1);
   v.print();
   cout<<v.size<<" "<<v.capacity<<endl;
}