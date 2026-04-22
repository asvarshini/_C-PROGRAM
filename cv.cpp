#include<iostream>
using namespace std;
class shape
{
    public:void show()
    {
        cout<<"This is a shape"<<endl;

    }
};
class polygon:public shape
{
    public:void show()
    {
        cout<<"polygon is a shape"<<endl;
    }
};
class rectangle:public polygon
{
    public:void show()
    {
        cout<<"rectangle is a polygon"<<endl;
    }
};
class triangle:public polygon
{
    public:void show()
    {
        cout<<"triangle is a polygon"<<endl;
    }
};
class square:public
