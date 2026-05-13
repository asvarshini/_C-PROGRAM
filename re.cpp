#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
void write(int h,int m,int s)
{
    char str[10];
    fstream file;
    file.open("time.txt",ios::out | ios::binary);
    if(!file){
        cout<<"error in creating file";
        return ;
    }
    sprintf(str,"%02d:%02d:%02d",h,m,s);
    file.write(str,sizeof(str));
    cout<<"time"<<str<<"time has benn written";
    file.close();
}
void read(int *h,int *m,int *s){
    char str[10];
    int inh,inm,ins;
    fstream finc;
    finc.open("time.txt",ios::in|ios:: binary);
    if(!finc){
        cout<<"error in opening file";
        return ;
    }
    if(finc.read((char*)str,sizeof (str))){
        sscanf(str,"%02d:%02d:%02d",& inh,& inm,& ins);
        *h =inh;
        *m = inm;
        *s =ins;
    }
    finc.close();

}
int main(){
    int h,m,s;
    cout<<"entert he time min sec";
    cin>>h>>m>>s;
    write(h,m,s);
    read(&h,&m,&s);
    cout<<h<<m<<s;
    return 0;
}