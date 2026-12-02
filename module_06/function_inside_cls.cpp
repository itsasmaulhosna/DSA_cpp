#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    int math;
    int science;
    Student(string name,int roll,int math,int science){
        this->name=name;
        this->roll=roll;
        this->math=math;
        this->science=science;
    }
    void total(){
        cout<<"Total marks of "<< name<<" is "<<math+science<<endl;
    }
    void hello(){
        cout<<"Hello "<<name<<endl;
    }
};
int main(){
//     Student Maya("Maya diya", 101);
// cout<<Maya.name<<" "<<Maya.roll;
// Maya.hello();
// Student Riya("Riya", 102);
// Riya.hello();
// cout<<Riya.name<<" "<<Riya.roll;
Student Maya("Maya",12,80,99);
Maya.total();
    return 0;

}