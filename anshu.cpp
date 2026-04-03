#include<iostream>
using namespace std;
class shape
{
  public:void display()
  {
    cout<<"This is shape"<<endl;
  }
};
class polygon:public shape
{
    public:void display()
    {
        cout<<"polygon is a shape"<<endl;
    }
};
class rectangle
{
 public:void display()
 {
    cout<<"rectangle is a polygon"<<endl;
 }
};
class triangle:public polygon
{
    public:void display()
    {
        cout<<"triangle is a polygon"<<endl;
    }
};
class square:public rectangle
{
    public:void display()
    {
        cout<<"square is a rectangle";
    }
};
int main()
{
    shape s1;
    polygon p1;
    rectangle r1;
    triangle t1;
    square h1;
    s1.display();
    p1.display();
    r1.display();
    t1.display();
    h1.display();
    return 0;
}
