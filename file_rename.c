#include <stdio.h>

int main()
{
    int result = rename("C:\\Users\\Admin\\Desktop\\ramesh.txt",
                        "C:\\Users\\Admin\\Desktop\\kumar.txt");

    if(result == 0)
    {
        printf("successful");
    }
    else
    {
        printf("failed");
    }

    return 0;
}