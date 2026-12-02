#include<stdio.h>
int main()
{
    char s[100];
    char *ptr;
    int lws=0;
    int lwos=0; //len without space

    printf("enter a string:");
    fgets(s,sizeof(s),stdin);
    ptr=s;
    while(*ptr!='\0' && *ptr!='\n'){
        lws++;

        if(*ptr!=' '){
            lwos++;
        }
        ptr++;
    }
    printf("length with space:%d\n",lws);
    printf("length without space:%d\n",lwos);

    return 0;








}
