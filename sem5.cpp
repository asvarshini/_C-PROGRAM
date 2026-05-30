#include<iostream>
using namespace  std;
inline void max(int a,int b,int c)
{
   if(a>b&& a>c){
    cout<<"the larger number is "<<a;
   } 
   else if(b>a && b>c){
    cout<<b;
   }
   else
   cout<<c;
} 
int main(){
    int x,y ,z;
    cout<<"netr tthr ";
    cin>>x>>y>>z;
    max(x,y,z);
    return 0;

}
