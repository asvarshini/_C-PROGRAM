#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    string s1,s2;
    ofstream file("samp.txt");
    if(!file){
        cout<<"erro";
        return 1;
    }
    cout<<"enetr s1,s1";
    cin>>s1>>s2;
    file<<s1<<endl;
    file<<s2<<endl;
    file.close();
    ifstream file1("samp.txt");
    if(!file1){
        cout<<"erro"
;
return 1;    }
string temp;
while(getline(file1,temp)){
    cout<<temp;
}
file1.close();
return 1;
}