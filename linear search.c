#include<stdio.h>
int main (){

int n, a, i,count=0;
printf("Enter the array length :\n");
scanf("%d",&n);
int arr[n];
printf("Enter the elements of Array\n");
for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
printf("Enter the number you want to search:\n");
scanf("%d",&a);
for(i=0;i<n;i++)
{
    if (arr[i]==a)
    {
        printf("%d Is on the Location   :%d\n ",a,i+1);
        count=count+1;
    }
}
if(count==0)
    printf("%d Is not present in the array\n",a);
else
    printf("%d is present %d times in the  array\n",a,count);



}
