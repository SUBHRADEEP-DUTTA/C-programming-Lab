//write a c programme to take a input as an array and display into the screen
#include<stdio.h>
int main(){
	int n,i;
	printf("Enter number of elements : ");
	scanf("%d",&n);
	int arr[n];
	printf("\nEnter your numbers : ");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("\nThe numbers are : ");
	for(i=0;i<n;i++){
		printf(" %d",arr[i]);
	}
	return 0;
}

