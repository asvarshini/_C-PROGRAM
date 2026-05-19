/*#include<iostream>
using namespace std;
class con{
    int x;
    public:
        con(){
            x=10;
        }
        friend void operator++(con &g);
        friend void operator++(con &g,int);

};
void operator ++(con &g){
    int y;
y=++ g.x;
    cout<<y<<":"<<g.x;

}
void operator ++(con &g,int){
    int y;
y= g.x++;
    cout<<y<<":"<<g.x;

}


int main(){
    con e;
    ++e;
    e++;
    return 0;
}
// binary +,-;
#include<iostream>
using namespace std;
class complex{
    int r,i;
    public:
     complex(int real =0 ,int imag =0){
        r=real;
        i=imag;
     }
    
     complex operator+(complex c1){
        complex c3;
        c3.r=r+c1.r;
        c3.i=i+c1.i;
        return c3;
}
 void display(){
        cout<<r<<"+i"<<i<<endl;
     }
};
int main(){
    complex e1(2,2),e2(9,9);

    complex e3;
    e3=e1+e2;
    e3.display();
    return 0;
}*/
#include<iostream>
using namespace std;
class complex{
    int r,i;
    public:
     complex(int real =0 ,int imag =0){
        r=real;
        i=imag;
     }
    
    
 void display(){
        cout<<r<<"+i"<<i<<endl;
     }
     friend void operator+ (complex &c1,complex &c2);
};
 void  operator+ (complex &c1,complex &c2){
        complex c3;
        c3.r=c2.r+c1.r;
        c3.i=c2.i+c1.i;
        c3.display();
        
}
int main(){
    complex e1(2,2),e2(9,9);

    e1+e2;
    
    return 0;
}

