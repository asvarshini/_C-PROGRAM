//swap the two numbers to swap the numbers by call by reference
#include<iostream>
using namespace std;
void swap(int *p,int *q){
    int temp;
    temp =*p;
    *p=*q;
    *q =temp;
    
}
int main(){
    int a,b;
    cout<<"enter the two number a and b before swaping"<<endl;
    cin>>a>>b;
    cout<<"a ="<<a<<endl<<"b="<<b<<endl;
    swap(&a,&b);
    cout<<"the number rafter the swap"<<endl<<a<<endl<<b;
    return 0;


}
