#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file;
    file.open("sample.txt",ios::out);
    if(!file){
        cout<<"errror in creating file";
        return 0;

    }
    cout<<"filre creating sucessfully";
    cout<<"ABCD";
    file.close();
    file.open("sample.txt",ios::in);
    if(!file){
        cout<<"error in opening file";
        return 0;
    }char ch;
    cout<<"file content";
    while(file.get(ch)){
        cout<<ch;
    }
    file.close();
    return 0;
}