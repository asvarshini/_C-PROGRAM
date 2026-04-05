#include<iostream>
using namespace std;
class stu{
    protected:
    string name;
    int rollno;
};
class marks : public stu{
    protected:
    int s1,s2,s3,s4;
    public:
    void read(){
        cout<<"enter thre name rollno s1 s2 s3 s4";
        cin>>name>>rollno>>s1>>s2>>s3>>s4;
    }
    void display(){
        cout <<rollno<<endl<<name<<endl<<s1<<endl<<s2<<endl<<s3<<endl<<s4;
    }
    void cal(){
        float aver ;
     int tot;
     tot =s1+s2+s3+s4;
     aver =(s1+s2+s3+s4)/4.0;


        cout<<"total is"<<tot<<endl;
        cout<<"avarege is"<<aver;
    }
};
int main() {
    marks ob;
    ob.read();
    ob.display();
    ob.cal();

}
