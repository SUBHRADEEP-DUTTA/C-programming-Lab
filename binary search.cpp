//Write a c programme to perform binary search
#include<stdio.h>
int main(){
	int n,i,key;
	int low=0,high,mid,found=0;
	printf("Enter array size : ");
	scanf("%d",&n);
	int a[n];
	printf("Enter sorted elements : ");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("Enter element to search : ");
	scanf("%d",&key);
	high=n-1;
	while(low<=high){
		mid=(low+high)/2;
		if(a[mid]==key){
			found=1;
			break;
		}
		
     	else if(a[mid]<key){
		low=mid+1;          // for descending order here high=mid-1
	    }
	    else{             //this is for ascending order
		high=mid-1;      // for descending order here low=mid+1
	    }
	}
	if(found==1){
		printf("Element found at position : %d",mid+1);
	}
	else{
		printf("Element not found!");
	}         
}
