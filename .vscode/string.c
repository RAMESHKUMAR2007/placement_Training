#include<stdio.h>
#include<string.h>
    int main()
    {
        //string dec1
        char name[20]="ramesh";
        char name1[]="praveen";
        char name2[]={'r','a','m'};
        printf("%s\n",name);
        //user input
        char name3[20];
        scanf("%s",&name3);
        printf("%s\n",name3);
        getchar();
        //line or statement input
        char greet[30];
        fgets(greet,sizeof(greet),stdin);
        printf("%s",greet);
       
        //string function
        char programming[30]="string cgat";
        printf("%d\n",strlen(programming));
        char a[20]="node.js";
        char b[20];
        strcpy(b,a);
        printf("%s\n",b);
        char c[20]="Hello";
        char d[]="world";
        strcat(c,d);
        printf("%s\n",c);
        printf("%d\n",strcmp(c,d));
        char e[20]="ramesh";
        strrev(e);
        printf("%s\n",e);
        //ASCII
        char f;
        scanf("%c",&f);
        printf("%d\n",f);
        int g;
        scanf("%d",&g);
        printf("%c\n",g);
        char ch='A';
        ch=ch+32;
        printf("%c",ch);
    }

