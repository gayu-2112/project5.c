#include<stdio.h>
int main()
{
FILE*fp;
char ch;
fp=fopen("data.txt","w");
fprintf(fp," In my school days i didnt clarity of c ,nowadays i am learnin and understanding something");
fclose(fp);
fp=fopen("data.txt","a");
fprintf(fp,"in the c class sir teaches the class is very goodhe teach us in simply way to understand");
fclose(fp);
fp=fopen("data.txt","r");
while((ch=fgetc(fp))!=EOF)
{
printf("%c",ch);
}
fclose(fp);
return 0;
}
