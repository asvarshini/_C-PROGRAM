#include<iostream>
using namespace std;
class person{
    protected :
    char name[10];
    int age;
    public:void read(){
        cout<<"enetr age and anem";
        cin>>age>>name;
    }
    void display(){
        cout<<age<<name;  
    }
};
class student : public person
{
    protected: char grade;
    public: void get(){
        person::read();
    cout<<"enter the grade";
    cin>>grade;
    }
    void show (){
        person:: display();
        cout<<grade;
    }

};
int main(){
    student ob;
    //ob.read();
    //ob.display();
    ob.get();
ob.show();
}