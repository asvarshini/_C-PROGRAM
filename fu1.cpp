/*#include<iostream>
using namespace std;
void add(){
    int a=10,b=20;
    int c;
    c=a+b;
    cout<<c;
}
int main(){
    add();
    return 0;

}
#include<iostream>
using namespace std;
int add(){
    int a=10,b=20;
    int c;
    c=a+b;
    return c;
}
int main(){
   int c= add();
   cout<<c;
    return 0;

}
#include<iostream>
using namespace std;
int add(int c ,int v){
    
    c=c+v;
    return c;
}
int main(){
    int a,b;
    cout<<"enter the two num";
    cin>>a>>b;
    int c= add(a,b);

   cout<<c;
    return 0;

}
#include<iostream>
using namespace std;
void add(int c ,int v){
    
    c=c+v;
    cout<<c;
}
int main(){
    int a,b;
    cout<<"enter the two num";
    cin>>a>>b;
    
   add(a,b);
    return 0;
}

#include<iostream>
using namespace std;
void add(int c ,int v){
    
    c=c+v;
    cout<<c;
}
int main(){
    /*int a,b;
    cout<<"enter the two num";
    cin>>a>>b;
    
   add(2,2);
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int d;
    cout<<"enter the days";
    cin>>d;
    switch (d)
    {
    case 1:
        cout<<"monday";
        break;
    
    default:
        break;
    }
}
#include<iostream>
using namespace std;
void swap(int &a,int &b){
    int temp;
    temp =a;
    a=b;
    b =temp;
    cout<<a<<b;

}
int main(){
    int a,b;
    a= 10,b=20;
    swap(*a,*b);
    return 0;

}
#include<iostream>
using namespace std;
int main(){
    char;
   // cout<<"enter the ch value";
    //cin>>ch;
    cout<<sizeof(char);
    return 0;

}*/
#include<iostream>
using namespace std;
inline int max(int a, int b){
    if(a>b)
    //cout<<"a is max"<<a;
    return a;
    else;
    //cout<<b;
    return b;

}
int main(){
    
   cout<<max(10,20);
    //cout<<c;
    return 0;
}
