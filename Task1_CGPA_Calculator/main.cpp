#include <iostream>
using namespace std;

class CGPA
{
private:
int courses;
float grade[20];
int credit[20];
float totalGradepoints;
int totalCredit;
float cgpa;

public:
void input();
void calculate();
void display();
};
//function to take input
void CGPA::input ()
{
    cout<<"Enter number of courses :"<<endl;
    cin>>courses;
    for(int i=0;i<courses;i++)
    {
        cout<<"\nCourses :"<<i+1<<endl;
        cout<<"Enter grade : "<<i+1<<":";
        cin>>grade[i];
        cout<<"enter credi hour"  ;
        cin>>credit[i];
    }
}
//function to calculate CGPA
void CGPA::calculate ()   
 {
totalGradepoints = 0;
totalCredit =0;
for(int i=0;i<courses;i++)
{
    totalGradepoints +=  grade[i]*credit[i];
    totalCredit  += credit[i];
}
cgpa =totalGradepoints/totalCredit;
 }
 //function to display result
void CGPA::display()
{
    cout<<"\n==========RESULT=========\n";
    for(int i=0;i<courses;i++)
    {
        cout<<"Courses"<<i+1<< endl;
        cout<<"grade:"<<grade[i]<<endl;
        cout<<"Credit Hours:"<<credit[i]<<endl;
        cout<<"Grade Points:"<<grade[i]*credit[i] <<endl;
    cout<<endl;
   }
   
 cout<<"\n-----------"<<endl;
 cout<<"Total Credit hour :"<< totalCredit <<endl;
 cout<<"total grade points :"<<totalGradepoints<<endl;
 cout<<"Final CGPA:"<<cgpa <<endl;
 
 if(cgpa>=9)
 cout<<"Grade :A+"<<endl;
 else if(cgpa>=8)
 cout<<"Grade : A"<<endl;
 else if(cgpa>=7)
 cout<<"Grade : B"<<endl;
 else if(cgpa >=6)
 cout<<"Grade : C"<<endl;
 else
 cout<<"Grade : D"<<endl;

}
//main function 
int main()
{
    CGPA student;
    student.input();
    student.calculate();
    student.display();
    return 0;
}


 
