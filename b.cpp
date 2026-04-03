#include<iostream>
using namespace std;
class A{
    protected:
    int a,b;
public:
    void read(){
    cout<<"enetr the a and b";
    cin>>a>>b;
    }
};
class B:public A
{public:
    void display(){
    cout<<a+b;
    }
};
int main(){
    B ob;
    ob.read();
    ob.display();
    return 0;
}