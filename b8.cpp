#include<iostream>
using namespace std;
class stu{
    protected:
    int  roll;
    string name;
};
class exam:public stu
{  protected:
    int s1,s2,s3,s4;
    public:
    void read(){
    cout<<"entert the name roll s1 s2 s3 s4";
    cin>>name>>roll>>s1>>s2>>s3>>s4;
    }
};
class result : public exam
{  public:
    void dis(){
       // int total;
       // float per;
        //total = s1+s2+s3+s4;
        cout<<roll<<endl<<name<<endl<<s1+s2+s3+s4<<endl<<(s1+s2+s3+s4)*100/400;
    }
};
int main(){
    result w;
    w.read();
    w.dis();
}
