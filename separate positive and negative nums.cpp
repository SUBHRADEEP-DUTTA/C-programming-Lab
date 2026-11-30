#include<stdio.h>
int main(){
	int n,i;
	printf("Enter array size : ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter %d numbers in the array : ",n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("Separated elements : \n");
	for(i=0;i<n;i++){
		if(arr[i]>=0){
			printf(" %d",arr[i]);
		}
	}
	printf("\n");
	for(i=0;i<n;i++){
		if(arr[i]<0){
			printf(" %d",arr[i]);
		}
	}
	printf("\n");
	return 0;	
}