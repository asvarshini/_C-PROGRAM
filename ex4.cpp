#include<iostream>
using namespace std;

void ascen(int a[100],int n){
    int i,j,temp;
    for(j=1;j<n;j++){
        for(i=0;i<n-j;i++){
            if (a[i]>a[i+1]){
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            }
        }
    }
}
void des(int a[100],int n)
{
    int i,j,temp;
    for(j=1;j<n;j++){
        for(i=0;i<n-j;i++){
            if (a[i]<a[i+1]){
                temp = a[i];
                a[i]=a[i+1];
                a[i+1] =temp;
            }
        }
    }
}

int main(){
    int a[100],n,i,choice;
    cout<<"enetr the size  of array :";
    cin>>n;
    cout<<"enter the array elementes"<<endl;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"enetr the choice 1 to as,choice 2to des :";
    cin>>choice;
    switch(choice){
        case 1: ascen(a,n);
        cout<<"sorted elements are";
        for(i=0;i<n;i++){
            cout<<a[i]<<endl;
        }
        break;
        case 2:
         des(a,n);
        cout<<"sorted elements are";
        for(i=0;i<n;i++){
            cout<<a[i]<<endl;
        }
        break;
        default:cout<<"invalid choice";
    }
    return 0;

}