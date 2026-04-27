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
        cout<<"filr created sucessfully";
        cout<<"abcd";
        file.close();
        file.open("sample.txt",ios::in);
            if(!file){
                cout<<"error in opening file";
                return 0;
            }
            char ch;
            while(file.get(ch)){
                cout<<ch;
            }
            file.close();
            return 0;
        
}
