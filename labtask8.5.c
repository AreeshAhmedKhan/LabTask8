#include <stdio.h>
 int main(){
 	int studMarks[5][3]={{80,75,90}, {60,75,65}, {78,82,88}, {92,85,89}, {55,60,58}};
 	int i,j,total=0;
 	for (i=0;i<5;i++){
 		for (j=0;j<3;j++){
 			total=total+studMarks[i][j];
		 }
	printf("Total for student %d is %d\n", i, total);
	total=0;
	 }
	 
// Subject average for first subject	
	int totalMark=0, subavg; 
	for (i=0;i<5;i++){
			totalMark=totalMark+studMarks[i][0];
	} subavg=totalMark/5;
	printf("Sub average for 1st subject is %d\n", subavg);
	totalMark=0; 
	
	
 // Subject average for second subject
    for (i=0;i<5;i++){
			totalMark=totalMark+studMarks[i][1];
	} subavg=totalMark/5;
	printf("Sub average for 2nd subject is %d\n", subavg);
    totalMark=0;
    
 // Subject average for third subject
    for (i=0;i<5;i++){
			totalMark=totalMark+studMarks[i][2];
		}
	 subavg=totalMark/5;
	printf("Sub average for 3rd subject is %d\n", subavg);
 }
