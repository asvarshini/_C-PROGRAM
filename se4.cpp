#include<iostream>
using namespace std;
void add(int a,int b){
    cout<<"addition of a and b is "<<endl<<a+b<<endl;

}
void add(double a,double b){
    cout<<"addition of a and b is "<<endl<<a+b;

}
int main(){
    int x,y;
    cout<<"enetr the x,y";
    cin>>x>>y;
    add(x,y);
    double m,p;
    cout<<"enter the m and p";
    cin>>m>>p;
    add(m,p);
    return 0;
}