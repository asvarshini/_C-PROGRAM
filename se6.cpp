#include<iostream>
using namespace std;
void check_array(int a[10],int n,int pos){
    try{
        if(pos>=0 && pos<n){
            cout<<"arary present in postion of"<<pos<<"is"<<a[pos];
        }
        else
        throw 1;
        
    }
    catch(int e){
        cout<<"it is an array boundary expection";
    }
}
int main(){
    int a[10],i,n,pos;
    cout<<"enter the size of an array";
    cin>>n;
    cout<<"eneter the elements of array";
    for(i=0;i<n;i++){
    cin>>a[i];}
    cout<<"enetr the postion to be check";
    cin>>pos;
    check_array(a,n,pos);
    return 0;
}