#include <stdio.h>

int main(){
	int a1[10],a2[10],a3[20];
	int i,j,value,size,size2,count=0;
	
	printf("Enter first array size");
	scanf("%d", &size);
	
	printf("Enter elements for first array");
	
	for(i=0;i<size;i++){
		scanf("%d", &a1[i]);
	}
		printf("Enter elements for second array");
	scanf("%d", &size2);
	
	for(i=0;i<size2;i++){
		scanf("%d", &a2[i]);
	}
	
	for(i=0;i<size;i++){
		a3[i]=a1[i];
	}
	
	count=size;
	for(i=0;i<size2;i++){
		int found=0;
		for (j=0;j<count;j++){
		if (a2[i]==a3[j]){
			found=1;
			break;
		}
    }
		if (found==0){
			a3[count]=a2[i];
			count=count+1;
		}
	}
	printf("Union:");
	
	for (i=0;i<count;i++){
		printf("%d\n", a3[i]);
	}
	}
