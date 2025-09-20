#include<stdio.h>

int main(){
	
	int age;
	printf("what is your age: ");
	scanf("%d", &age);
	if (age > 0 && age <=12){
		printf("You are a child");
	
	}else if (age >= 13 && age <= 20){
		printf("You are a teenager");
	}else if (age > 18 && age < 60){
		printf("You are an adult");
	}else if (age > 60){
		printf("You are a senior");
	}else{
		printf("invalid age");
	}
	return 0;
}

