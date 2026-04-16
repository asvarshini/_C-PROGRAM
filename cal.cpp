#include<iostream>
using namespace std;
void add(int a, int b){
    cout<<a+b<<endl;
}
void sub(int a, int b){
    cout<<a-b<<endl;
}
void mul(int a, int b){
    cout<<a*b<<endl;
}
void divded(int a, int b){
    
    cout<<a/b<<endl;
}
int main(){
    int a,b;
    a=10;b=5;
    add(10,5);
    sub(10,5);
    mul(10,5);
    divded(10,5);
    return 0;
}
