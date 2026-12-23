#include<stdio.h>
int main()
{
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\Admin\\Desktop\\ramesh.txt","r");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    fscanf(ptr,"%d %d",&a,&b); 
        printf("%d %d",a,b);
  
    fclose(ptr);
}