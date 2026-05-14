#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct person{
char name[10];
int c;
struct person*father;
struct person*mother;
struct person**childs;
struct person*wife;
struct person*husband;
};
struct person* creat()
{
    struct person*ptr=(struct person*)malloc(sizeof(struct person));
    ptr->father=NULL;
    ptr->mother=NULL;
    ptr->wife=NULL;
    ptr->husband=NULL;
    ptr->childs=NULL;
    return ptr;
}
void display(struct person*root)
{
    if(root==NULL)
    return ;
    

}
struct person* add(struct person*root,char*arr)
{
    if(root==NULL)
    return root;
    int k=0;
    k=strcmp(root->name,arr);
    if(k==0)
    {
      if(root->childs==NULL)
      {
      printf("Enter the number of children");
      scanf("%d",&k);    
      if(k!=0)
      {
        root->childs=(struct person**)malloc(k*sizeof(struct person));
        root->c=k;
        for(int i=0;i<k;i++)
        {
          printf("Enter the name of child %d-->",i+1);  
          root->childs[i]=creat();
          scanf("%s",root->childs[i]->name);
          root->childs[i]->father=root;
        }
      }
      }
      if(root->mother==NULL)
      {
        printf("Do you know the name of mother-->");
        scnaf("%d",&k);
        if(k!=0)
        {
            printf("Enter the name of mother-->");
            root->mother=creat();
            scanf("%s",root->mother->name);
        }
      }
      if(root->father==NULL)
      {
        printf("Do you know the name of father-->");
        scnaf("%d",&k);
        if(k!=0)
        {
            printf("Enter the name of father-->");
            root->mother=creat();
            scanf("%s",root->mother->name);
        }
      }

    }
}
int main()
{
    struct person*root=NULL;
    root=(struct person*)malloc(sizeof(struct person));
    int k=0;
    printf("Enter the no. members of society-->");
    scanf("%d",&k);
    char arr[10];
    strcpy(root->name,"Society");
    root->childs=(struct person**)malloc(k*sizeof(struct person*));
    root->c=k;
    for(int i=0;i<k;i++)
    {
        printf("Enter the name of %d member",i+1);
        root->childs[i]=creat();
        scnaf("%s",root->childs[i]->name);
    }
    std:
    printf("Enter which operation you want to perform-->\n1.Add person\n2.exit\n");
    scanf("%d",&k);
    switch(k)
    {
        case 1:
        printf("Enter the name of person whose info you want to fill-->");
        scanf("%s",arr);
        root=add(root,arr);
    }
}