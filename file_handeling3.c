#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\Admin\\Desktop\\ramesh.txt","w");
    if(ptr==NULL)
    {
        printf("error in file opening");
        return 0;
    }
    fputc('h',ptr);
    fputc('e',ptr); 
    fputc('l',ptr);
     fputc('l',ptr);
     fputc('o',ptr);
     printf("confirmed");
     fclose(ptr);
}