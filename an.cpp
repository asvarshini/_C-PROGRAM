#include<iostream>
using namespace std;
//void ascending(int a[100],int n);
//void decending(int a[100],int n);

void ascending(int a[100],int n)
{
    int i,j,temp;
    for(j= 1; j <n;j++)
    {
        for(i=0;i<n-j;i++)
        {
            if(a[i]>a[i+1])
            {
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;

            }
        }
    }

}
//void decending(int a[100],int n);
void decending(int a[100],int n)
{
    int i,j,temp;
    for(j=1;j<n;j++)
    {
        for(i=0;i<n-j;i++)
        {
            if(a[i]<a[i+1])
            {
                temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            }
        }
    }
}
int main()
{
    int a[100],n,i,choice;
    cout<<"enter number of element in array"<<endl;
    cin>>n;
    cout<<"enter element of an array"<<endl;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"enter choice: 1 sort in ascending order 2 sort in descending order"<<endl;
    cin>>choice;
    switch(choice)
    {
        case 1:ascending(a,n);
           cout<<"sorted element are"<<endl;
           for(i=0;i<n;i++)
           {
            cout<<a[i]<<endl;
           }
          
           break;
        case 2:decending(a,n);
             cout<<"sorted element are"<<endl;
               for(i=0;i<n;i++)
               {
                cout<<a[i]<<endl;
               }
               
               break;
               default:cout<<"invalid choice";

    }
    return 0;
         
        

}
