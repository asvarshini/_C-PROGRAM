#include<iostream>
using namespace std;
class A
{
    public: A(){
        cout<<"hi";

    }
    ~ A(){
        cout<<"base";
    }
};
class B:public A
{
    public:
 B()
    {
        cout<<"hello";
    }
    ~B(){
       cout<< "deveried";
    }
};
int main(){
      B u;

    return 0;

}
