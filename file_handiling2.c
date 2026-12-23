#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\Admin\\Desktop\\ramesh.txt","a");
    if(ptr==NULL)
    {
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"\n appidila solla mudiyathu mooditu po da");
    fclose(ptr);
    printf("confirmed!");
}