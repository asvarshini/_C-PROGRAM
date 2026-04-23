#include<iostream>
using namespace std;
void add(int a,int b){
    int c;
    c= a+b;
    cout<<"sum of two int is"<<c<<endl;
}
void add(double a, double b){
    double c;
    c = a+b;
    cout<<"sum of two double num is "<<c;
}
int main(){
    int a,b;
    double x,y;
    cout<<"enter thr two int num"<<endl;
    cin>>a>>b;
    add(a ,b);
    cout<<"enter the two double numbers"<<endl;
    cin>>x>>y;
    add(x,y);
    return 0;
}