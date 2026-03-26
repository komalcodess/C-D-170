#include <stdio.h>
#include <string.h>
int main()
{
FILE *fp;
fp=fopen("komal.txt","a+");
if(fp==NULL)
printf("Error");
else 
{
    char ch;
    printf("File opened in append plus mode \n");
    char str[100];

    printf("Enter your answer: ");
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]= '\0';

    fputs(str,fp);
    
    fclose(fp);
}
}