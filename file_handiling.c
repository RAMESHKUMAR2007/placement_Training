#include<stdio.h>
int main()
{
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\Admin\\Desktop\\ramesh.txt","r");
    if(ptr==NULL)
    {
        printf("error in oprning file");
        return 0;
    }
    while((ch=fgetc(ptr))!=EOF)
    {
        printf("%c",ch);
    }
    fclose(ptr);
}