#include<iostream>
#include<string>
using namespace std;
class Student{
public:
  string name;
  int rollno;
  float gpa;

  Student(string name,int rollno,float gpa){  //constructor(parameterised)
     this-> name=name;
     this-> rollno=rollno;
     this-> gpa=gpa;
  }
};

int main(){
  Student s1("Prakash",42,7.8);      
  Student* b1=new Student("Raj",40,6.5);  //dynamic allocation
   //means jab run ho raha hoga code ussi tym, memory allocate hoga
  cout<<b1->name<<" "<<b1->rollno<<" "<<b1->gpa<<endl;
}