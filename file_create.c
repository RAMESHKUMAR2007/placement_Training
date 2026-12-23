#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\Admin\\Desktop\\ramesh.txt","w");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"vanakam da mapal");
    fclose(ptr);
    printf("confirmed!");
}