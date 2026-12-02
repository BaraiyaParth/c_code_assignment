#include<stdio.h>
int main()
{
    int n,s,c;  //n=num,s=square.c=cube,,,
    int *ptr;
    ptr=&n;
    printf("enter an integer:");
    scanf("%d",&n);

    s=(*ptr)*(*ptr);
    c=(*ptr)*(*ptr)*(*ptr);

    printf("\nsquare of %d is %d",*ptr,s);
    printf("\n cube of %d is %d",*ptr,c);

    return 0;

}
