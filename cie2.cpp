/*#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file ;
    file.open("sample.txt",ios::out);
    if(!file){
        cout<<"error in creating file";
        return 0;
    }
    cout<<"file created succesfully"<<endl;
    cout<<"abcd";
    file.close();
    file.open("sample.txt",ios::in);
    if(!file){
        cout<<"error in opening file";
        return 0;
    }
    char ch;
    cout<<"file content";
    while(file.eof()) {
        file>>ch;
        cout<<ch;
        return 0;
    }
    file.close();

}
#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
void writetime(int h,int m,int s){
    char str[10];
    fstream file;
    file.open("time.txt",ios::out);
    if(!file){
        cout<<"erroe in creating file";
        return;
    }
    sprintf(str,"%02d:%02d:%2d",h,m,s);
    file.write(str,sizeof(str));
    cout<<"timr"<<str<<"time writtimen into the file";
    file.close();


}
void readtime(int *h,int *m,int *s){
    char str[10];
    int ih,im,is;
    fstream finc;
    finc.open("time.txt",ios::in);
    if(!finc){
        cout<<"error in opening file";
        return;

    }
    if(finc.read((char*)str,sizeof(str))){
        sscanf(str,"%02d:%02d:%2d",&ih,&im,&is);
        *h=ih;
        *m=im;
        *s=is;

    }
    finc.close();
}
int main(){
    int h,m,s;
    cout<<"enter the ";
    cin>>h>>m>>s;
    writetime(h,m,s);
    readtime(&h,&m,&s);
    cout<<h<<m<<s;
    return 0;
}
#include<iostream>
using namespace std;
class name{
public:
    string str1,str2,str3;
    public: name(){
        str1 ="hi";
        str2="hello";

    }
    void operator +(name n1){
        name n2;
        n2.str3=str1+n1.str2;
        n2.display();
    }
    void display(){
        cout<<str3;
    }

};
int main(){
    name e1,e2;
    e1 + e2;
    return 0;
}
#include<iostream>
using namespace std;
class complex{
    int r,i;
    public: complex(int real=0,int imag =0){
        r= real;
        i=imag;
    }
    void operator +(complex c1){
        complex c2;
        c2.r =r+c1.r;
        c2.i=i+c1.i;
        c2.dispaly();

    }
    void dispaly(){
        cout<<r<<"+i"<<i;
    
    }
};
int main(){
    complex e(2,2),e1(2,2);
    e+e1;
    return 0;

}
#include<iostream>
using namespace std;
void divi(int a,int b){
    if(b!=0){
        int c;
        c= a/b;
        cout<<"the result is c"<<c;
    }
    else
    throw -1;
}
int main(){
    try{
        divi(4,2);
        divi(4,0);
    }
    catch(int e){
        cout<<"number is divi by zero";
    }
}
#include<iostream>
using namespace std;
void c_arr(int a[10],int n,int pos){
    try{
        if(pos>=0 && pos<n){
            cout<<"araay of the postion "<<pos<<"is"<<a[pos];
            
        }
        else 
        throw -1;
    }
    catch(int e){
        cout<<"it is an array boundary expection";
    }
}
int main(){
    int a[10],i,n,pos;
    cout<<"enter the sizes of an array";
    cin>>n;
    cout<<"enetr the elements of an array";
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"enetr the po";
    cin>>pos;
    c_arr(a,n,pos);
    return 0;


}
#include<iostream>
using namespace std;
class sha{
    public:
    void d(){
    cout<<"thise is a shape";
}};
class poly:public sha{
    public:
    void d(){
        sha::d();
        cout<<"thise is a poly";
    }

};
class triangle :public sha{
    public:
    void d(){
        sha::d();
        cout<<"thise is an trinangle";
    }

};
int main(){
    triangle t;
    t.d();
    poly p;
    p.d();
    sha s;
    s.d();
    return 0;


}
#include<iostream>
using namespace std;
class per{
    public:
    char namr[10];
    int ade;
};
class dep{
    public:
    char dep[10];
    int id;
};
class em:public per,public dep{
    public:
    float sal;
    public:
    void read(){
        cout<<"enter ";
        cin>>namr>>ade>>dep>>id>>sal;
        
    }
    void dispaly(){
        cout<<namr<<ade<<dep<<sal;
    }
};
int main(){
    em p;
    p.read();
    p.dispaly();
    return 0;
}
#include<iostream>
#include<fstream>

using namespace std;
int main(){
    fstream file;
    file.open("sample.txt",ios::out);
    if(!file){
        cout<<"error in creating file";
        return 0;

    }
    cout<<"file created sucessully";
    cout<<"abcd";
    file.close();
    file.open("sample.txt",ios::in);
    if(!file)
    {
        cout<<"error in opening file";
        return 0;

    }
    char ch;
    cout<<"filecontent";
    while(file.eof()){
    file>>ch;
    cout<<ch;
    }
    file.close();

}*/
#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
void writetime(int h,int m,int s){
    char str[10];
    fstream file;
    file.open("time.txt",ios::out);
    if(!file){
        cout<<"error in creatimg file";
        return;

    }
    sprintf(str,"%02d:%02d:%02d",h,m,s);
    file.write(str,sizeof(str));
    cout<<"time"<<str<<"written inside";
    file.close();

};
void readtime(int *h,int *m,int *s){
    char str[19];
    int ih,im,is;
    fstream finc;
    finc.open("time.txt",ios::in);
    if(!finc){
        cout<<"error in rading file";
        return;
    }
    if(str,((char*)str,sizeof(str))){
        sscanf(str,"%02d :%02d:%02d",&ih,&im,&is);
        *h=ih;
        *m =im;
        *s=is;
        
    }
    finc.close();}

int main(){
    int h,m,s;
    cout<<"ent";
    cin>>h>>m>>s;
    writetime(h,m,s);
    readtime(&h,&m,&s);
    cout<<h<<m<<s;
    return 0;
}

