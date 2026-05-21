
/*unaray +,- no parameters

#include<iostream>
using namespace std;
class dis{
    int f,i;
    public:
    dis(int feet,int inc){
        f=feet;
        i=inc;
    }
    void operator +(){
        f=f;
        i=i;
    }
    void operator -(){
        f=-f;
        i=-i;

    }
    void display(){
        cout<<f<<":"<<i<<endl;
}

};
int main(){
    dis d(10,20);
    +d;
    d.display();
    -d;
    d.display();
    
}
//increment and decrement without frnd function
#include<iostream>
using namespace std;
class uno{
    int x;
    public : uno(){
        x=10;
    }
    void operator ++()
    {
        int y;
        y=++x;//pre increment
        cout<<y<<":"<<x<<endl;

    }
    void operator ++(int){

        int h;
        h=x++;//post increment
        cout<<h<<":"<<x<<endl;
    }
    void operator --()
    {
        int y;
        y=--x;//pre decrement
        cout<<y<<":"<<x<<endl;

    }
     void operator --(int){

        int y;
        y=x--;//post decrement
        cout<<y<<":"<<x<<endl;
    }
};
int main(){
    uno d1;
    ++d1;
    d1++;
    --d1;
    d1--;
    return 0;

    

}
#include<iostream>
using namespace std;
class dis{
    int f,i;
    public: dis(int feet,int inc){
        f=feet ;
        i=inc ;

    }
    friend void operator -(dis &d) ;
     friend void operator +(dis &d) ;

};
    void operator -(dis &d){
        d.f=-d.f;
       d.i=-d.i;
        cout<<d.f<<":"<<d.i;
    }
     void operator +(dis &d){
        d.f=d.f;
       d.i=d.i;
        cout<<d.f<<":"<<d.i;}


int main(){
    dis f(10,20);
    -f;
    dis g(10,20);
    +g;
    return 0;
}*/
