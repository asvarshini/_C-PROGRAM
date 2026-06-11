#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node
{
    int info;
    struct node *rlink,*llink;

};
typedef struct node *NODE;
NODE getnode( ) 
{
    NODE x;
    x =(NODE)malloc(sizeof(struct node));
    if(x == NULL)
    {
        printf("out of memory \n");
        free(x);
        exit(0);
    }
    return x;
}

NODE insert(int iteam, NODE root)
{
    NODE cur ,prev,temp;
    temp =getnode();
    temp->info =iteam;
    temp->llink =temp->rlink =NULL;
    if(root  ==NULL)
    {
        return temp;
    }
    prev =NULL;
    cur =root;
    while(cur != NULL)
    {
        prev =cur;
        if(iteam < cur ->info)
        {
            cur =cur->llink;
        }
        else
        {
            cur = cur ->rlink;
        }
    }
    if(iteam <prev ->info)
    {
        prev->llink =temp;
    }
    else
    {
        prev->rlink =temp;
    }
    return root;
}
void inoder(NODE root)
{
    if(root!=NULL)
    {
    inoder(root ->llink);
    printf(" %d ",root->info);
    inoder(root->rlink);
    }
}
void preoder(NODE root)
{
    if(root!=NULL)
    {
    
    printf(" %d ",root->info);
    preoder(root ->llink);
    preoder(root->rlink);
    }
}
void postoder(NODE root)
{
    if(root!=NULL)
    {
    
  
    postoder(root ->llink);
    postoder(root->rlink);
      printf(" %d ",root->info);
    }
}
int main()
{
    NODE root =NULL;
    int ch,iteam;
    for(;;)
    {
        printf("entert 1. inserst \n 2. inoreder \n 3. preorder \n 4. post order ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
            printf("enetr the iteam to be insert");
            scanf("%d" ,&iteam);
            root = insert(iteam,root);
            break;
            case 2:
             inoder(root);
             break;
             case 3:
             preoder(root);
             break;
             case 4:
             postoder(root);

             break;
             case 5:
             exit(0);
             
        }
    }
}