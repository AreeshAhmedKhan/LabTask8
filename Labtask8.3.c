// Common in two arrays 

#include <stdio.h> 

int main(){ 

int value, one, two, count=0, i,j; 
printf("Enter number of items in array 1\n"); 
scanf("%d", &one); 

printf("Enter number of items in array 2\n"); 
scanf("%d", &two);	 

int arr1[one]; 
int arr2[two]; 

for (i=0;i<one;i++){printf("Enter a value for first array\n"); 
scanf("%d", &value); 
arr1[i]=value; 
} 
for (j=0;j<two;j++){printf("Enter a value for second array\n"); 
scanf("%d", &value); 
arr2[j]=value; 
} 
for (i=0;i<one;i++){ 
for (j=0;j<two;j++){ 
if (arr1[i]==arr2[j]){ 
count=count+1; 
} 
} 
} 
printf("Number of common numbers is %d", count); 
} 
