#include<iostream>
using namespace std;
void swap(int *a,int*b){
    int temp;
    temp =*a;
    *a=*b;
    *b=temp;
}
int main(){
    int a,b;
    cout<<"enters the a and b";
    cin>>a>>b;
    cout<<"elements befor swaping"<<endl;
    cout<<"a="<<a<<endl<<"b="<<b<<endl;
    swap(&a,&b);
    cout<<"elements after swaping";
    cout<<"a="<<a<<""<<"b="<<b;
    return 0;
}