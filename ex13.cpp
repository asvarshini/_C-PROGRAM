#include<iostream>
using namespace std;
void divide(int a,int b){
    if(b!=0){
        int c;
        c=a/b;
        cout<<"num is not an expection"<<c;
    }
    else
    throw 1;
}
int main(){
    try{
        divide(2,2);
        divide(4,0);

    }
    catch(int e){
        cout<<"divide by zero";
    }
}
