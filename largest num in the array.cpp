//write a c programme to find the largest element of the array
#include<stdio.h>
int main(){
int a[10],largest,i;
printf("Enter the elements of the array : ");
for(i=0;i<10;i++){
scanf("%d",&a[i]);
}
 largest=a[0];
for(i=1;i<10;i++){
	if(a[i]>largest){
		largest=a[i];
	}
}
	printf("The largest element is %d",largest);
return 0;
}
