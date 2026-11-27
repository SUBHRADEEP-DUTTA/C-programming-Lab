//write a c programme to find the smallest element of the array
#include<stdio.h>
int main(){
int a[10],smallest,i;
printf("Enter the elements of the array : ");
for(i=0;i<10;i++){
scanf("%d",&a[i]);
}
 smallest=a[0];
for(i=1;i<10;i++){
	if(a[i]<smallest){
		smallest=a[i];
	}
}
	printf("The largest element is %d",smallest);
return 0;
}
