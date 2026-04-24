#include<iostream>
using namespace std;
class Vechicle{
    public:
    void vechicle(){
        cout<<"i am vechicle";
    }

};
class Four_wheeler: public Vechicle{
    public:
    void four_wheeler(){
        cout<<"i am four wheeler";
    }

};
class Car: public Four_wheeler{
    public:
    void car(){
        cout<<"i am car";
    }
};
int main(){
    Car c;
    c.vechicle();
    c.four_wheeler();
    c.car();
}