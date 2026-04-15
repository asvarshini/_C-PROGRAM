/*#include<iostream>
using namespace std;
int main (){
  int a= 5;
    try{
        
        throw 3;
    }
    catch(char e){
        cout<<"i dont knoe the dATATYPE";
    }
    catch(...){
        cout<<"ammu";
    }
    return 0;
}
    
#include<iostream>
using namespace std;
int main(){
    int x=6;
    try{
        if(x%2!=0)
        {
            throw -1;
        }
        else
        {
            cout<<"hi,it is not an expection"<<endl;
        }
    }
    catch(int e){
        cout<<"shows an exception"<<endl;
    }
    cout<<"c ppp programming";
    return 0;
}
#include<iostream>
using namespace std;
int main()
try{
    throw ( "hello");
}
catch(const char * s)
{
 cout<<"collage";
}
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter the age"<<endl;
    cin>>age;
    try{
        if(age>=18){
            cout<<"person elgible fro votating";
        }
            else{
                throw -1;
            }
        
    }
    catch (int e){
        cout<<"person is not elegible for votating";
    }
}
    
#include<iostream>
using namespace std;
void dive(int a,int b){
    if(b!=0){
        int c;
        c=a/b;
        cout<<endl<<"result="<<c<<endl;
    }
    else
    throw -1;
}
int main(){
    try{
        dive(5,4);
        dive(4,0);
    }
    catch(int e){
        cout<<"the number is divide by zero";
    }
    return 0;
}

#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the a,b";
    cin>>a>>b;
    try{
        if(b!=0){
            c=a/b;
            cout<<"resulr="<<endl<<c;}
        else{
            throw 4;

        }}
        catch(int e){
            cout<<"the number is divided by zero";
        }
    
}
#include<iostream>
using namespace std;
void check_index(){
    int aa[10] ,n , pos;
    cout<<"enetr the size of the array";
    cin>>n;
    cout<<"enetr the elements of array";
    
    for(int i=0;i<n;i++)
    cin>>aa[i];
    cout<<"enetr the postion of the array";
    cin>>pos;
    if(pos>=0 && pos<n){
        cout<<"the number is present at postion "<<pos<<"is=" <<aa[pos];}
    else{
        throw 9;
    }
}
int main(){
   
    try{
        check_index();}
        
    catch(int e){
        cout<<"the number"<<e<<" is out of boundary";
    }}
*/ 
#include<iostream>
using namespace std;
void check_index(int n, int a[10], int pos);

int main(){
    int aa[10] ,n , pos;
    cout<<"enetr the size of the array";
    cin>>n;
    cout<<"enetr the elements of array";
    
    for(int i=0;i<n;i++)
    cin>>aa[i];
    cout<<"enetr the postion of the array";
    cin>>pos;
     check_index(n,aa,pos);
}
    void check_index(int n,int a[10],int pos)
{
    try{
        if(pos>0 &&pos<n){
            cout<<"element is present at index"<<pos<<"is"<<a[pos];
        }
        else
        throw 9;
    }
    catch(int e)
    {
        cout<<"element is present in out of boundary";
    }
}