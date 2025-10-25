# include <stdio.h>

int main(){
	int arr[7][3], i,j,val,total=0, avg;
	
	for (i=0;i<7;i++){
		for(j=0;j<3;j++){
			printf("Day:%d\nShift:%d\n", i+1, j+1);
			scanf("%d", &val);
			arr[i][j]=val;
		}
	} 
	for (i=0;i<7;i++){
		for(j=0;j<3;j++){
			printf("The temperature for day %d and shift %d is %d\n", i+1, j+1, arr[i][j]);
		}
	}	
	for (i=0;i<7;i++){
		for(j=0;j<3;j++){
			total=total+arr[i][j];
		}
			avg=total/3;
		printf("The average temperature for the day %d is: %d\n", i+1, avg);
		total=0;	
	}
	return 0;
}


