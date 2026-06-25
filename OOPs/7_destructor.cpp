#include<iostream>
using namespace std;
class Bike{
    public:
  int tyresize;
  int enginesize;

  Bike(int tyresize,int enginesize){
      this->tyresize=tyresize;
      this->enginesize=enginesize;
  }
  ~Bike(){
    cout<<"destructor kaam kr rha hai"<<endl;
  }
};
int main(){
  Bike tvs(10,9);
  Bike splendor(8,12);
  Bike bullet(12,14);
  Bike yamaha(13,15);
  bool flag=true;
  if(flag==true){
    Bike royalenfield(11,13);
    cout<<royalenfield.tyresize<<" "<<royalenfield.enginesize<<endl;
  }
 
  cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
  cout<<splendor.tyresize<<" "<<splendor.enginesize<<endl;
  cout<<bullet.tyresize<<" "<<bullet.enginesize<<endl;
  cout<<yamaha.tyresize<<" "<<yamaha.enginesize<<endl;
}