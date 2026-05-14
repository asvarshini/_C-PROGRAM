#include<iostream>
using namespace std;
void asseending(int a[10],int n){
    int i,j,temp;
    for(j=1;j<n;j++){
        for(i=0;i<n-j;i++){
          if  (a[i]>a[i+1]){
            temp=a[i];
            a[i]=a[i+1];
            a[i+1]=temp;
          }



        }
    }
    
}
void dec(int a[10],int n){
    int i,j,temp;
    for(j=1;j<n;j++){
        for(i=0;i<n-j;i++){
            if(a[i]<a[i+1])
{
    temp =a[i];
    a[i]=a[i+1];
    a[i+1]=temp;
}        }
    }
}
int main(){
    int a[10],i,n,choice;
    cout<<"enetrt he size of an array";
    cin>>n;
    cout<<"enetr the elements of an array";
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"eneter choice 1: for assecending order and 2 to desecdending";
    cin>>choice;
    switch(choice){
        case 1: asseending(a,n);
        cout<<"elements after the sort in assending order";
        for(i=0;i<n;i++){
            cout<<a[i]<<endl;
           
        }
         break;
        case 2: dec(a,n);
        cout<<"sorted elements afteer decendin order";
        for(i=0;i<n;i++){
            cout<<a[i]<<endl;
        }
      break;
      default:cout<<"invalid choice";
      

    }
    return 0;
}