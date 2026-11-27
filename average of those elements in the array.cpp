//write a c programme to find the average of the array
#include<stdio.h>
int main(){
int a[10],sum=0,i;
float average;
printf("Enter the elements of the array : ");
for(i=0;i<10;i++){
scanf("%d",&a[i]);
sum+=a[i];
}
average=sum/10.0;
printf("The Average is : %.2f",average);
return 0;
}
