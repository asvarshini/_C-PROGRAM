// sum of n natural numbers
#include<iostream>
using namespace std;
void naturalnum(int n){
    int sum =0,i;
    for(i=0;i<=n;i++)
    //cout<<i;
    sum += i;
    cout<<"sum of n natural num is"<<sum;
}
int main(){
    int n;
    cout<<"enter the n number";
    cin>>n;
    naturalnum(n);
    return 0;
}                                        