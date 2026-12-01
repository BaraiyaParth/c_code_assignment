#include<stdio.h>
void copyarr(char*,char*,int);
int main()
{
    char a[100],b[100];
    int n;
    printf("entr array:");
    fgets(a,sizeof(a),stdin);
    printf("enter num of char u want copy");
    scanf("%d",&n);
    copyarr(b,a,n);
    printf("%s",b);
    return 0;

}
void copyarr(char*d,char*s,int n)
{
    int i=0;
    while(*s!='\0' && i<n)
    {
        *d=*s;
        d++;
        s++;
        i++;
    }
    
    *d='\0';
    
}
