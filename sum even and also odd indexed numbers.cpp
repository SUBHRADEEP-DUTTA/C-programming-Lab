// Write a c programme to find a sum of even indexed and odd indexed elements separately
#include<stdio.h>
int main(){
	int i,n,sum1=0,sum2=0;
	printf("Enter array size : ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter %d elements in the array : ",n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	for(i=0;i<n;i++){
		if(i%2==0){
			sum1+=arr[i];
		}
		else{
			sum2+=arr[i];
		}
			}
		
		printf("Sum of even indexed numbers : %d",sum1);
		printf("\nSum of odd indexed numbers : %d",sum2);
		return 0;
}