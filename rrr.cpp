#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file;
    file.open("sample.txt",ios::out);
    if(!file){
        cout<<"error"<<endl;
        return 0;
    }
    cout<<"file created succesfully"<<endl;
    file<<"AAAA"<<endl;
    
    
    file.close();
    file.open("sample.txt",ios::in);
    if(!file){
        cout<<"error in openin g";
        return 0;
    }
    char ch;
    int COUNTA=0;
    cout<<"conent in file"<<endl;
    while(!file.eof()){
        file>>ch;
        cout<<ch;
        
        if(ch== 'A'){
            COUNTA++;
        }
        

    }
    file.close();
}

