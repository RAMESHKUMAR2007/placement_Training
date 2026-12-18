#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="ramesh";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++)
    {
     printf("%c",*(ptr+i));
    }
    printf("\n");
    //find length without using strlen
    char a[]="kumar";
    int i=0;
    while(a[i]!='\0')
    {
        i++;
    }
    printf("%d",i);
}
