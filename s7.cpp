#include<iostream>
using namespace std;
void divii(int a,int b){
    if(b!=0)
        {
            int c;
            c=a/b;
            cout<<"result="<<c;
        }
    
    else 
    throw 2;
    

}
int main(){
    try{
        divii(4,4);
        divii(4,0);
    }
    catch(int e){
        cout<<endl<<"number divided by zero";
    }
    return 0;
}