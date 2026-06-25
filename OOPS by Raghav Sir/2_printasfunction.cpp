#include<iostream>
#include<string>
using namespace std;
class Student{
public:
  string name;
  int rollno;
  float gpa;
};
void print(Student s){
    cout<<s.name<<" "<<s.rollno<<" "<<s.gpa<<endl;
}
int main(){
  Student s1;          //initialisation
  s1.name="Prakash";   //value declaration
  s1.rollno=42;
  s1.gpa=7.8;

  Student s2;        //initialisation
  s2.name="Raghav";   //value declaration
  s2.rollno=76;
  s2.gpa=8.2;

 print(s1);
 print(s2);
}