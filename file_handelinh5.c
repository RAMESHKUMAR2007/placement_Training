#include<stdio.h>
int main()
{
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\Admin\\Desktop\\ramesh.txt","r");
    if(ptr==NULL)
    {
        printf("error in file oprn");
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL)
    {
        printf("%s",ch);
    }
fclose(ptr);
}