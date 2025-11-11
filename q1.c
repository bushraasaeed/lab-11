#include<stdio.h>
int main(){
	int n,sum=0;
	printf("enter the size of array: ");
	scanf("%d",&n);
	int num[n],runningsum[n];
	for(int i=0;i<n;i++){
		printf("enter array element %d: ",i+1);
		scanf("%d",&num[i]);
		sum+=num[i];
		runningsum[i]=sum;
	}
	for(int i=0;i<n;i++){
		printf("%d ",runningsum[i]);
	}
	return 0;
}