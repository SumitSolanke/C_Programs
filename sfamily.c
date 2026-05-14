#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct person{
    char name[10];
    int c;
    struct person**child;
};
struct person* creat()
{
    struct person*root=(struct person*)malloc(sizeof(struct person));
    root->child=NULL;
    return root;
}
void dsplay(struct person*root)
{
    if(root==NULL)
    return;
    printf("%s\n",&root->name);
    for(int i=0;i<root->c;i++)
    {
        dsplay(root->child[i]);
    }
}
void search(struct person*root,char*arr)
{
  if(root==NULL)
  return ;
  int k=strcmp(root->name,arr);
  if(k==0)
  {
    printf("Name found in the list\n");
    return;
  }
  else
  {
    for(int i=0;i<root->c;i++)
    {
      search(root->child[i],arr);
    }
  }
}
struct person* build(struct person*root)
{
  root=creat();
  printf("Enter the name of the person-->");
  scanf("%s",root->name);
  printf("%s ",root->name);
  int k=0;
  printf("Enter the number of childs-->");
  scanf("%d",&k);
  root->c=k;
  if(root->c==0)
  return root;
  root->child=(struct person**)malloc(k*sizeof(struct person*));
  for(int i=0;i<root->c;i++)
  {
    root->child[i]=build(root->child[i]);
  }
  return root;
}
struct person* add(struct person*root,char*arr)
{
    if(root==NULL)
    return root;
    int k=0;
    k=strcmp(root->name,arr);
    if(k==0)
    {
      int k=0;
      printf("Enter the number of childs-->");
      scanf("%d",&k);
      root->c=k;
      if(root->c==0)
      return NULL;
      root->child=(struct person**)malloc(k*sizeof(struct person*));
      for(int i=0;i<root->c;i++)
      {
        root->child[i]=build(root->child[i]);
      } 
      return root; 
    }
    else
    {
        for(int i=0;i<root->c;i++)
        {
           root->child[i]= add(root->child[i],arr);
        }
    }
    return root;
}

int main()
{
    struct person*root=NULL;
    int k=0;
    char arr[10];
    root=creat();
    root=build(root);
    sos:
    printf("Enter which operation you want to perform-->\n1.add info\n2.search\n3.display\n4.exit\n");
    scanf("%d",&k);
    switch(k)
    {
        case 1:
        printf("Enter whose info you want to add-->");
        scanf("%s",arr);
        root=add(root,arr);
        break;
        case 2:
        printf("Enter whose name you want to search-->");
        scanf("%s",arr);
        search(root,arr);
        break;
        case 3:
        dsplay(root);
        break;
        default :
        exit(0);
    }  
    goto sos;
}