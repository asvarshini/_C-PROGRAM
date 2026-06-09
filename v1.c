#include<stdio.h>
 struct stu{
    int x;
    int y;
};
void display(int ,int);
int main(){
    struct stu  p1 ={3,4};
    display(p1.x,p1.y);
    return 0;

}
void display(int p1,int p2)
{
    printf("teh numbers are %d %d",p1,p2);
}