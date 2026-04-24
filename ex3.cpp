#include<iostream>
using namespace std ;
class shape{
    public:
    void display(){
        cout<<"endl"<<"thise is shape";
    }
};
class polygon:public shape{
    public:
    void display(){
        shape::display();
        cout<<"endl"<<"polygon is a shape";

    }

};
class rectangle: public polygon{
    public:
    void display(){
        shape::display();
        cout<<endl<<"rec is a shape";
    }
};
class sq:public polygon{
    public:
    void display(){
        shape::display();
        cout<<endl<<"sq is a shape";
    }
};
class tr:public polygon{
    public:
    void display(){
        shape::display();
        cout<<endl<<"triangle is a shape";
    }
};
int main(){
    polygon p;
    rectangle r;
    sq s;
    tr t;
    p.display();
    r.display();
    s.display();
    t.display();
}