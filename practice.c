# include <stdio.h>
# include <stdbool.h>
# include <string.h>

int main(){
	/*
	printf("Hallo Word\n");

	char grade = 'A';
	int age = 16;
	char name[100] = "ayman";
	bool Isstudent = true;

	printf("My name is %s and i am %d i got %c", name, age, grade);

	if (Isstudent){
		printf(" and i am a student\n");

	}else {
		printf("No i am not i student");
	}

	int num1 = 1;
	int num2 = 10;
	int num3 = 100;
	int num4 = 1000;

	printf("%3d\n", num1);
	printf("%d\n", num1);

	printf("%03d\n", num1);
	printf("%d\n", num1);

	//double score = -877.8809;
	//double score0 = 32.9876655;
	//double score2 = 99.2213;
	//double score3 = 667.0099888;

	printf("%+08.2f\n", score);

	int age = 0;
	float score = 0.0f;
	char name[30] = "";
	char grade = '\0';
	int ans=0;

	printf("Enter Your name here: ");
	scanf("%s", &name);

	printf("Enter Your age here: ");
	scanf("%d", &age);

	printf("Your name is %s\n", name);

	printf("And your age is %d\n", age);

	printf("Enter A number Between 1 and 3\n");
	scanf("%d", &ans);

	switch(ans){
		case 1 :
			printf("ayman\n");
			break;
		
		case 2 :
			printf("anas\n");
			break;
		
		case 3 :
			printf("mehdi\n");
			break;
	}

	

	// pointers

	int a=7;
	int *p;

	p = &a;

	printf("%d\n", p);
	printf("%d\n", *p);

	a = 6;
	printf("%d\n", *p);

	*p = 8;
	printf("%d\n", *p);

	printf("%d\n", p);
	printf("%d\n", &a);


    // Pointer Arithemetic
    printf("%d\n", p);
    printf("%d\n", p + 1);
    printf("The size of an intger is: %d\n", sizeof(int));
    printf("The Value at adresse p: %d\n", *p);
    printf("The Value at adresse p+1: %d\n", *(p+1));
	*/

	int a = 8970;
    int *p;

    p = &a;

    printf("The Adresse: %d, The Value: %d\n", p, *p);

    char *p_char;

    p_char = (char*)p; // Typecasting

    printf("The Adresse: %d, The Value: %d\n", p_char, *p_char);

    printf("The Adresse: %d, The Value: %d\n", p+1, *(p+1));

    printf("The Adresse: %d, The Value: %d\n", p_char + 1, *(p_char + 1));
}