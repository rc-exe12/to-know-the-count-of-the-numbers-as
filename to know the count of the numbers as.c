#include<stdio.h>
int main(){
    int n,pc=0,nc=0,zc=0 sum=0 count=0;
    printf("Enter any number\n");
    scanf("%d",&n);
    while (n!= -1 ){
 if(n>0)
 pc++;
else if (n<0)
nc++;
else
zc++;

printf("Enter any number\n");
scanf("%d",&n);
sum=sum+n;


    }
printf("Postive count:%d\n",pc);
printf("negative count: %d\n",nc);
printf("zero count:%d\n",zc);
printf("The sum = %d",sum);


return 0;

}