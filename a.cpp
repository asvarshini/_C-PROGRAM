#include <iostream>
using namespace std;
class Student{
    public :
    int roll;
    double marks;
 void read(){
    roll =22;
    marks =33;
       // cout<<"enter the roll no"<<55<<endl;
       // cin>>roll;
       // cout<<"enetr the marks"<<100<<endl;
        //cin>>marks;
    }
    void display(){
        cout<<roll<<endl;
        cout<<marks<<endl;
    }
};
int main(){
    Student s1;
    s1.read();
    s1.display();
    return 0;

}
    /*
#include <iostream>
using namespace std;
class Student{
    public :
    int roll ;
    //double marks;
 //void read();
 /*{
    cout<<"enetr the roll"<<endl;
    cin>>roll;

 }
 void display(){
    
    cout<<roll;
 }
};
int main(){
    Student s1;
    s1.roll =22;
    //s1.marks =333.3;
    s1.display();
    return 0;

}*/
