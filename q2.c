#include<stdio.h>
int main(){
	int n,temp;
	printf("enter the size: ");
	scanf("%d",&n);
	int num[2*n],shuffle[2*n];
	for(int i=0;i<2*n;i++){
		printf("enter array element %d: ",i+1);
		scanf("%d",&num[i]);
	}
	for(int i=0;i<n;i++){
		shuffle[2*i]=num[i];
		shuffle[2*i+1]=num[n+i];
		
	}
	for(int i=0;i<2*n;i++){
		printf("%d ",shuffle[i]);
	}
	return 0;
}