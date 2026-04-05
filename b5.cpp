#include<iostream>
using namespace std;
class emplo{
    protected:
    int id;
    string name;
};
class sal: public emplo{
    protected: 
    int  bs;
    public:
    void read(){
        cout<<"enyter id and name and bs";  
        cin>>id>>name>>bs;
    }
    void display(){
        float net_sal;
        net_sal=bs+bs*0.20+bs*0.10;
        cout<<name<<endl<<id<<endl;
        cout <<"the net salary is"<<net_sal;
    }

};
int main(){
    sal s;
    s.read();
    s.display();
    return 0;
}
