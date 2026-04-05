#include<iostream>
using namespace std;
class animal{
    public:
    void speak(){
     cout<<"i am animal";
    }
};
class dog: public animal{
    public:
    void speak(){
        cout<<"i am dog";
    }
};
int main(){
    dog d;
    d.speak();
    animal a;
    a.speak();
}