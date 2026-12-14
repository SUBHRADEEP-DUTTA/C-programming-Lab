//Write a C programme to print 2D matrix
#include<stdio.h>
int main(){
	int rows,clmn,i,j;
	printf("Enter rows and coloumn number : ");
	scanf("%d %d",&rows,&clmn);
	int a[rows][clmn];
	printf("\nEnter elements of the array : \n");
	for(i=0;i<rows;i++){
		for(j=0;j<clmn;j++){
			printf("a[%d][%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\nThe matrix is : \n\n");
	for(i=0;i<rows;i++){
		for(j=0;j<clmn;j++){
			printf(" %d",a[i][j]);
		}
			printf("\n");
	}
	return 0;
}



