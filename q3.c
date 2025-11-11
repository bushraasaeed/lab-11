#include<stdio.h>
int main(){
	int n,sum=0;
	printf("enter the size of array: ");
	scanf("%d",&n);
	int num[n];
	for(int i=0;i<n;i++){
		printf("enter array element %d: ",i+1);
		scanf("%d",&num[i]);
		if(num[i]%2==0){
			num[i]=0;
		}
		else{
			num[i]=1;
		}
	}
	int temp;
	for(int i=0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
			if(num[j]>num[j+1]){
				temp=num[j];
				num[j]=num[j+1];
				num[j+1]=temp;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%d ",num[i]);
	}
	
	return 0;
}