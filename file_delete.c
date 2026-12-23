#include<stdio.h>
int main()
{
    int result=remove("C:\\Users\\Admin\\Desktop\\ramesh.txt");
    if(result==0)
    {
        printf("deleted");
    }
    else{
        printf("not deleted");
    }
}