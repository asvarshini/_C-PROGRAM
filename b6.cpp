#include<iostream>
using namespace std;
class num{
    protected:
    int n;
    public:
    void read(){
        cout<<"enter the num ";
        cin>>n;
    }};
    class sq:public num{
        public:
        void dis(){
            cout<<"area of squaee is "<<n*n;
        }
        void cube(){
            cout<<"area of cube"<<n*n*n;
        }
    };
    int main(){
        sq f;
        f.read();
        f.dis();
        f.cube();
    }