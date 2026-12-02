#include<stdio.h>
int findbiggest(int *,int );
int main(){
    int n,i,biggest;
    int arr[100];

    printf("enter the num of element:");
    scanf("%d",&n);
    
    printf("enter %dinteger:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",(arr+i));
    }

    biggest=findbiggest(arr,n);

    printf("the biggset num is :%d",biggest);
}

int findbiggest(int *ptr,int n){
    int i;
    int max=*ptr;

    for(i=1;i<n;i++){
        if(*(ptr+i)>max){
            max=*(ptr+i);
        }
    }
    return max;
}
