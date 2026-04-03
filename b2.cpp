#include<iostream>
using namespace std;
class A{
    public : A(){
        int a= 4;
        int b=4;
        cout<<a+b;
    }
};
class B : public A 
{
  public:   B()
     {
        int c =3;
        int x =3;
        cout<<c+x;
    }

};
int main(){
    B ob;
    return 0;
}
