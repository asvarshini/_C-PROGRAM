/*#include<iostream>
#include<string>
using namespace std;
class A
{
    int a;
public:
A(int i){
    a=i;
}
void assign(int i){
    a =i;
}
int rv(){
    return a;
}
~A(){
    cout<<"destructor executes \n";
}
};
int main()
{
    A obj(0);
    obj.assign(5);
    cout<<obj.rv();
    return 0;
}
#include<iostream>
using namespace std;
class complex{
    public:
    int a;
    int b;
    public :
    void read(){
        
        a=2;
        b = 4;

    }
    void dis(){
        
        cout<<a<<"+i"<<b<<endl;
    }
};
int main(){
    complex c1,c2,c3;
    c1.read();
    c2.read();
    c3.a=c1.a+c2.a;
    c3.b=c1.b+c2.b;
    c3.dis();
    return 0;

}
// zero parameter constructoror default constructor
#include<iostream>
using namespace std;
class demo
{
    int a,b;
    public:
         demo()
         {
            a=0;
            b=0;
         }
         void display(){
            cout<<a<<b;
         }
};
int main(){
    demo d;
    d.display();
    return 0;
}
#include<iostream>
using namespace std;
class demo{
    int a,b;
    public :
        demo(int x,int y){
            a =x;
            b =y;
        }
        void display(int ,int ){
            cout<<a<<b;

}

};
int main(){
 demo d(9,3);
 d.display(9,3);
 return 0;
}
#include<iostream>
using namespace std;
class demo{
    int a;
    int b;
    public:
    demo(int x,int y){
        a =x;
        b =y;
    }
        demo(demo &d){
            a=d.a;
            b=d.b;

        }
        void display(){
            cout<<a<<b;
        }
};
int main(){
    demo t(5,6);
    demo t1(t);
    t.display();
    t1.display();
    return 0;

}
#include<iostream>
using namespace std;
class BC{
    int AC;
    char name[100];
    float bal = 70000;
    public:
    void DM(){
        int depo;
        cout<<"enter the to be depo";
        cin>>depo;
        bal=bal+depo;
       // cout<<bal;
    }
    void WM(){
        int wit;
        if(wit>=500){
            cout<<"enetrt he money to be withdraw";
            cin>>wit;
            bal =bal-wit;
        }
            else
            cout<<"enetr the amount is not sufficent";
        }
        void display(){
            cout<<"name is varshini"<<" "<<"account num is 23445178"<<endl;
            cout<<bal;

        }
    };
    int main(){
        BC S;
        int choice;
        cout<<"enter 1 to dep and 2 to with ";

        cin>>choice;
        switch(choice){
            case 1:
            S.WM();
            S.display();
            break;
            case 2:
            S.DM();
            S.display();
            break;
            default :"your enter option is wrong";

        }


    }
   #include<iostream>
   using namespace std;
   class dis{
    int km;
    int m;
    public:
    void read()
    {
        cout<<"enter km and m";
        cin>>km>>m;
    }
    void display(){
        cout<<km<<m;
    }
    void add(dis d, dis d1){
        dis d2;
        d2.km=d.km+d1.km;
        d2.m=d.m+d1.m;
        d2.display();
    }
   };
   int main(){
    dis c,c1,c3;
    c.read();
    c1.read();
    c3.add(c,c1);
    return 0;
   }
#include<iostream>
using namespace std;
void add(int x,int y,int z =3){
    int c;
    cout<<x+y+z;
}

int main(){
    add(2,2);
    add(3,3,3);
    
    return 0;
}*/
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"eneter the apl";
    cin>>ch;
    if((ch >= 'A'&&ch<='Z')||(ch>='a'&&ch<='z'))
    {
        cout<<"the character"<<" "<<ch<<" "<<"is an apl";
    }
    else
    cout<<"the character"<<ch<<"is not an apl";
    return 0;

}




