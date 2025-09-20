#include<stdio.h>

int main(){
	
	int rating;
	
	printf("Please rate the movie 'The Lion King' (1 to 5)\n");
	scanf("%d", &rating);
	
	if (rating == 5){
		printf("Excellent");
	}else if (rating == 4){
		printf("Good");
	
	}else if (rating == 3){
		printf("Average");
	
	}else if (rating == 2){
		printf("Poor");
	
	}else if (rating == 1){
		printf("Terrible");
	}else{
		printf("Invalid input");
	}
	return 0;
}
