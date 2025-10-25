#include <stdio.h>

int main(){
	char character ='A';
	int i,j;
	for (i=0;i<4;i++){
		for (j=0;j<=i;j++){
			printf("%c", character);
			character++;
		}
		printf("\n");
	}
}
