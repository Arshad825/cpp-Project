#include <iostream>
using namespace std;

class subject{
  public:
  string studentname;
  int credit;
  float gradepoint;

  student(string name,int cr,float gp){
    studentname = name;
    credit = cr;
    gradepoint = gp;
  }
};

class student{
  public:
  string name;
  vector<subject>subjects;

  student(string studentname){
    name = studentname;
  }
  void addSubject(string subjectname,int credit ,float gradepoint){
    subject newSubject(subjectname, credit, gradepoint);
    subjects.push_back(newSubject);
  }
  float calculateCGPA(){
    int totalcreadit = 0;
    float weightgradepoint = 0;
    for(const subject & subject:subjects){
      totalcreadit += subject.credit;
      weightgradepoint += subject.credit * subject.gradepoint;
    }
    return (totalcreadit>0)?(weightgradepoint/totalcreadit):0;
  }

  void displaycgpa(){
    cout<<"student name: "<<name<<endl;
    float cgpa = calculateCGPA();
    cout<<"CGPA"<<cgpa<<endl;
  }

  void addsubject(string subjectname ,int cradit,float gradepoint)

}



int main (){
  string  studentname;
  int numsub;
  
  cout<<"Enter student's name: ";
  getline(cin, studentname);

  cout<<"Enter the number of subject";
  cin>>numsub;

  student  student(studentname);

  for(int i = 0; i < numsub; i++){
    string subjectname;
    int credit;
    float gradepoint;

    cout <<" Enter the subject's name:";
    cin.ignore();
    getline(cin,subjectname);

    cout<<"Enter the credit: ";
    cin>>credit;

    cout<<"Enter the gradepoint: ";
    cin>>gradepoint;
    student.addsubject(subjectname,credit,gradepoint);

  }
  student.displaycgpa();
  return 0;
}