#include<iostream>
using namespace std;
class person{
    protected:
    string name;
    int age;
    public:
    void read(){
        cout<<"enetr the name and age";
        cin>>name>>age;
    }
};
class stu:public person{
    protected:
    int mark,roll;
    public:
    void get(){
        cout<<"enetr the mark and roll";
        cin>>mark>>roll;
    }
    void put(){
        cout<<name<<endl<<age<<endl<<mark<<roll;
    }
};
class tea:public person
{
    protected:
    int em,sal;
    public:
    void create(){
        cout<<"enter the en and sal";
        cin>>em>>sal;
    }
    void dis(){
        cout<<name<<endl<<age<<endl<<em<<endl<<sal;
    }

};
int main(){
    tea t;
    t.read();
    t.create();
    t.dis();
    stu s;
    s.read();
   s.get();
   s.put();

}