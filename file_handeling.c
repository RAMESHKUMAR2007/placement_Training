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
    fputs("vanakam ",ptr);
    fputs("da ",ptr); 
    fputs("mapala ",ptr);
     fputs("theni ",ptr);
     fputs("la irunthu",ptr);
     printf("confirmed");
     fclose(ptr);
}